/*
 * XREFs of DpiGetRegistryPathFromPDO
 * Callers:
 *     ?DeleteRegistryKeys@DXGADAPTER@@QEAAXXZ
 *     ?VmBusSendGetRegistryKeys@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAG@Z
 *     DpiGetDeviceRegistryPaths
 * Callees:
 *     memmove
 *     memset
 */

__int64 __fastcall DpiGetRegistryPathFromPDO(_DEVICE_OBJECT *a1, int a2, unsigned __int16 *a3)
{
  NTSTATUS v4; // eax
  unsigned __int32 v5; // ebx
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v7; // rdi
  NTSTATUS v8; // eax
  unsigned __int16 v9; // r8
  PVOID v10; // rax
  ULONG Length; // [rsp+58h] [rbp+10h] BYREF
  HANDLE KeyHandle; // [rsp+68h] [rbp+20h] BYREF

  KeyHandle = 0LL;
  Length = 0;
  v4 = IoOpenDeviceRegistryKey(a1, 2 - (a2 != 0), 0x20019u, &KeyHandle);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v5 = ZwQueryKey(KeyHandle, KeyNameInformation, 0LL, 0, &Length);
    if ( v5 == -1073741789 )
    {
      Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, Length, 'trpD');
      v7 = Pool2;
      if ( Pool2 )
      {
        memset(Pool2, 0, Length);
        v8 = ZwQueryKey(KeyHandle, KeyNameInformation, v7, Length, &Length);
        v5 = v8;
        if ( v8 >= 0 )
        {
          v9 = *v7;
          *a3 = *v7;
          a3[1] = v9 + 2;
          v10 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(v9 + 2), 'trpD');
          *((_QWORD *)a3 + 1) = v10;
          if ( v10 )
          {
            memset(v10, 0, a3[1]);
            memmove(*((void **)a3 + 1), v7 + 2, *a3);
          }
          else
          {
            v5 = -1073741801;
            WdLogSingleEntry1(6LL, -1073741801LL);
            WdLogGlobalForLineNumber = 5900;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v8);
          WdLogGlobalForLineNumber = 5883;
        }
        ExFreePoolWithTag(v7, 'trpD');
      }
      else
      {
        v5 = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 5866;
      }
    }
    ZwClose(KeyHandle);
  }
  else
  {
    WdLogSingleEntry1(2LL, v4);
    WdLogGlobalForLineNumber = 5832;
  }
  return v5;
}
