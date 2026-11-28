/*
 * XREFs of ?_IsMenuHandlerRegisteredForNonWoWArchitecture@@YA_NPEBG@Z @ 0x180537320
 * Callers:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x180039660 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

char __fastcall _IsMenuHandlerRegisteredForNonWoWArchitecture(const unsigned __int16 *a1)
{
  char v1; // bl
  HKEY hKey; // [rsp+30h] [rbp-98h] BYREF
  WCHAR SubKey[56]; // [rsp+40h] [rbp-88h] BYREF

  v1 = 0;
  if ( (int)StringCchPrintfW(SubKey, 0x31uLL, L"CLSID\\%s", a1) >= 0 )
  {
    hKey = 0LL;
    if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x101u, &hKey) )
    {
      v1 = 1;
      RegCloseKey(hKey);
    }
  }
  return v1;
}
