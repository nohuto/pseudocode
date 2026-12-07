/*
 * XREFs of PipApplyFunctionToServiceInstances
 * Callers:
 *     IopInitializeBootDrivers
 *     PipInitializeCoreDriversByGroup
 * Callees:
 *     _CmOpenDeviceRegKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     PipAddDevicesToBootDriverWorker
 *     PipOpenServiceEnumKeys
 *     PnpRegSzToString
 *     PnpUnicodeStringToWstr
 *     PnpUnicodeStringToWstrFree
 *     ZwClose
 *     ZwEnumerateValueKey
 */

int __fastcall PipApplyFunctionToServiceInstances(
        __int64 a1,
        UNICODE_STRING *a2,
        __int64 a3,
        char a4,
        HANDLE KeyHandle,
        __int64 a6,
        wchar_t *a7)
{
  int result; // eax
  int RegistryValue; // edi
  int v9; // ebx
  _DWORD *Pool2; // rsi
  ULONG i; // r14d
  NTSTATUS v12; // eax
  unsigned int v13; // edx
  _WORD *v14; // rcx
  int v15; // ebx
  PVOID P; // [rsp+40h] [rbp-20h] BYREF
  __int128 v17; // [rsp+48h] [rbp-18h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp+30h] BYREF
  ULONG ResultLength; // [rsp+A0h] [rbp+40h] BYREF
  int v20; // [rsp+A8h] [rbp+48h] BYREF

  LOBYTE(v20) = a4;
  KeyHandle = 0LL;
  Handle = 0LL;
  ResultLength = 0;
  P = 0LL;
  v17 = 0LL;
  a7 = 0LL;
  result = PipOpenServiceEnumKeys(a2, 0x20019u, 0LL, &KeyHandle, 0);
  if ( result < 0 )
  {
    return result;
  }
  RegistryValue = IopGetRegistryValue(KeyHandle, L"Count", 0, &P);
  if ( RegistryValue < 0 )
  {
    if ( RegistryValue == -1073741772 )
    {
      RegistryValue = 0;
    }
    goto LABEL_22;
  }
  v9 = 0;
  if ( *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) >= 4u )
  {
    v9 = *(_DWORD *)((char *)P + *((unsigned int *)P + 2));
  }
  ExFreePoolWithTag(P, 0);
  if ( !v9 )
  {
    goto LABEL_22;
  }
  Handle = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, '  pP');
  if ( !Pool2 )
  {
    RegistryValue = -1073741670;
    goto LABEL_22;
  }
  for ( i = 0; ; ++i )
  {
    v12 = ZwEnumerateValueKey(KeyHandle, i, KeyValueFullInformation, Pool2, 0x200u, &ResultLength);
    if ( v12 < 0 )
    {
      break;
    }
    if ( Pool2[1] == 1 )
    {
      LOWORD(v17) = 0;
      v13 = Pool2[3];
      v14 = (_WORD *)((char *)Pool2 + (unsigned int)Pool2[2]);
      v20 = 0;
      PnpRegSzToString(v14, v13, &v20);
      LOWORD(v17) = v20;
      WORD1(v17) = *((_WORD *)Pool2 + 6);
      *((_QWORD *)&v17 + 1) = (char *)Pool2 + (unsigned int)Pool2[2];
      if ( (_WORD)v20 )
      {
        if ( (int)PnpUnicodeStringToWstr(&a7, 0LL, (unsigned __int16 *)&v17) >= 0 )
        {
          RegistryValue = CmOpenDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, a7, 16, 0, 983103, 0, (__int64)&Handle, 0LL);
          PnpUnicodeStringToWstrFree(a7, (__int64)&v17);
          if ( RegistryValue >= 0 )
          {
            v15 = PipAddDevicesToBootDriverWorker((__int64)Handle, (__int64)&v17, a6);
            ZwClose(Handle);
            if ( !v15 )
            {
              goto LABEL_13;
            }
          }
        }
      }
    }
LABEL_19:
    ;
  }
  if ( v12 != STATUS_NO_MORE_ENTRIES )
  {
    goto LABEL_19;
  }
  RegistryValue = 0;
LABEL_13:
  ExFreePoolWithTag(Pool2, 0);
LABEL_22:
  ZwClose(KeyHandle);
  return RegistryValue;
}
