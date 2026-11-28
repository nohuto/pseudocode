/*
 * XREFs of ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x18002F350
 * Callers:
 *     ?EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z @ 0x18002F054 (-EnsureCache@CBrowserRegistryCache@@QEAAJ_N@Z.c)
 *     ?_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z @ 0x180260EA8 (-_SetAppAsDefaultAll@CApplicationAssociationRegistration@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     ?_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z @ 0x18002F4B0 (-_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z.c)
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetBrowserProgIdsFromRegistry(const unsigned __int16 *a1, unsigned __int16 (*a2)[2][39])
{
  HKEY *v3; // rbx
  int v4; // ebp
  int v5; // edi
  int String; // r8d
  unsigned __int16 v8[264]; // [rsp+30h] [rbp-238h] BYREF

  v3 = (HKEY *)&unk_180639DE0;
  v4 = (int)a1;
  v5 = 0;
  String = -2147024894;
  do
  {
    if ( (unsigned __int64)v5 >= 2 )
      break;
    String = SHRegGetStringExW(
               (unsigned int)*v3,
               (unsigned int)L"Software\\RegisteredApplications",
               v4,
               2,
               (__int64)v8,
               260);
    if ( String >= 0 )
      String = _EnumerateBrowserProgIdsFromAppRegPath(*v3, v8, a2);
    ++v5;
    ++v3;
  }
  while ( String < 0 );
  return (unsigned int)String;
}
