/*
 * XREFs of DpiReadPnpRegistryValue
 * Callers:
 *     ??0VIDPN_MGR@@QEAA@QEAVADAPTER_DISPLAY@@@Z
 *     ?_ReadConfiguration@VIDPN_MGR@@AEAAJXZ
 *     ?DetermineViewDistance@Win81@@YA_NQEAXAEBUtagSIZE@@H1HPEAI@Z
 *     ?Initialize@ADAPTER_DISPLAY@@QEAAJXZ
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 *     ?OemSpecifiedViewDist@@YAIQEAX@Z
 *     ?UpdateGdiInfoForVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIHIPEAU_GDIINFO@@PEAU_DPI_INFORMATION@@@Z
 *     DpiAddDevice
 *     DpiFdoHandleStartDevice
 *     DpiFdoIsCompatibleWithHighResolutionBoot
 *     DpiFdoQuerySysMmAdapterCaps
 *     DpiQueryAdapterRegistryInfo
 *     DxgkCheckGpuVirtualizationCaps
 * Callees:
 *     DpiOpenPnpRegistryKey
 *     memmove
 *     memset
 */

__int64 __fastcall DpiReadPnpRegistryValue(__int64 a1, const WCHAR *a2, char *a3, unsigned int a4, int a5)
{
  unsigned int *Pool2; // rsi
  int v9; // ebx
  NTSTATUS v10; // eax
  __int64 v12; // rbx
  size_t v13; // r8
  HANDLE KeyHandle; // [rsp+30h] [rbp-48h] BYREF
  UNICODE_STRING ValueName; // [rsp+38h] [rbp-40h] BYREF
  ULONG Length; // [rsp+98h] [rbp+20h] BYREF

  KeyHandle = 0LL;
  Length = 0;
  ValueName = 0LL;
  RtlInitUnicodeString(&ValueName, a2);
  Length = a4 + 16;
  Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, a4 + 16, 'trpD');
  if ( Pool2 )
  {
    v9 = DpiOpenPnpRegistryKey(a1, a5, 0x20019u, &KeyHandle);
    if ( v9 >= 0 )
    {
      v10 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, Length, &Length);
      v9 = v10;
      if ( (int)(v10 + 0x80000000) < 0 || v10 == STATUS_BUFFER_OVERFLOW )
      {
        v12 = Pool2[2];
        v13 = a4;
        if ( a4 > (unsigned int)v12 )
        {
          v13 = (unsigned int)v12;
        }
        memmove(a3, Pool2 + 3, v13);
        if ( a4 > (unsigned int)v12 )
        {
          memset(&a3[v12], 0, a4 - (unsigned int)v12);
        }
        v9 = 0;
      }
      else
      {
        WdLogSingleEntry4(4LL, v10, a5, 0LL, 0LL);
        WdLogGlobalForLineNumber = 3631;
      }
    }
  }
  else
  {
    v9 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 3554;
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)v9;
}
