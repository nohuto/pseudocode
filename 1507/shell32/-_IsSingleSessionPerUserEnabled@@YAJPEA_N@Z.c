/*
 * XREFs of ?_IsSingleSessionPerUserEnabled@@YAJPEA_N@Z @ 0x18014DEA0
 * Callers:
 *     ?_WriteStateStoreAccessKey@@YAJXZ @ 0x18014DCC4 (-_WriteStateStoreAccessKey@@YAJXZ.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall _IsSingleSessionPerUserEnabled(bool *a1)
{
  LSTATUS DWORDW; // edi
  _DWORD v4[4]; // [rsp+20h] [rbp-148h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+30h] [rbp-138h] BYREF
  char v6; // [rsp+14Ah] [rbp-1Eh]

  *a1 = 1;
  DWORDW = 0;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( GetVersionExW(&VersionInformation) && v6 != 1 )
  {
    DWORDW = SHRegGetDWORDW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Policies\\Microsoft\\Windows NT\\Terminal Services",
               L"fSingleSessionPerUser",
               v4);
    if ( DWORDW == -2147024894 )
      DWORDW = SHRegGetDWORDW(
                 HKEY_LOCAL_MACHINE,
                 L"System\\CurrentControlSet\\Control\\Terminal Server",
                 L"fSingleSessionPerUser",
                 v4);
    if ( DWORDW >= 0 )
      *a1 = v4[0] != 0;
  }
  return (unsigned int)DWORDW;
}
