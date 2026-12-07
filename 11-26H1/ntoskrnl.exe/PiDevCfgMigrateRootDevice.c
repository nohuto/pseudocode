/*
 * XREFs of PiDevCfgMigrateRootDevice
 * Callers:
 *     PiDevCfgProcessDevice
 * Callees:
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     PiDevCfgMigrateDevice
 *     PiDevCfgOpenDeviceMigrationKey
 *     PnpRegistryValueExists
 *     PnpValidateRegistryDword
 *     ZwClose
 */

__int64 __fastcall PiDevCfgMigrateRootDevice(__int64 a1, __int64 a2, _DWORD *a3)
{
  const WCHAR *v5; // rcx
  int v7; // ebx
  int v8; // ebx
  unsigned int *v9; // rcx
  UNICODE_STRING v11; // [rsp+30h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+28h] BYREF
  __int64 v13; // [rsp+78h] [rbp+38h] BYREF

  Handle = 0LL;
  v13 = 0LL;
  v5 = *(const WCHAR **)(a2 + 8);
  v11 = 0LL;
  v7 = PiDevCfgOpenDeviceMigrationKey(v5, a2, &Handle);
  if ( v7 >= 0 )
  {
    if ( IopGetRegistryValue(Handle, L"ConfigFlags", 0, &v13) < 0 )
    {
      goto LABEL_8;
    }
    LOBYTE(v8) = 0;
    if ( PnpValidateRegistryDword(v13) )
    {
      v8 = *(unsigned int *)((char *)v9 + v9[2]);
    }
    ExFreePoolWithTag(v9, 0);
    if ( (v8 & 1) == 0
      || (v11.Buffer = L"DriverInfName", *(_DWORD *)&v11.Length = 1835034, PnpRegistryValueExists(Handle, &v11)) )
    {
LABEL_8:
      v7 = -1073741823;
    }
    else
    {
      v7 = PiDevCfgMigrateDevice(a1, a2, 0LL, 0LL, a3, 0LL);
    }
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v7;
}
