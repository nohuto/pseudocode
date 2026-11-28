/*
 * XREFs of ?_FCMEnabled@@YA_NXZ @ 0x18051BDA0
 * Callers:
 *     ?InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLERFLAGS@@@Z @ 0x18051B998 (-InitializeFileHandlerWithStream@@YAJPEAUIUnknown@@PEAUIStream@@PEBU_GUID@@PEBGKW4INITFILEHANDLE.c)
 * Callees:
 *     SHRegSubKeyExistsW @ 0x1800BC21C (SHRegSubKeyExistsW.c)
 */

char _FCMEnabled(void)
{
  int v0; // eax
  char v1; // bl

  v0 = dword_18071A0C4;
  v1 = 1;
  if ( !dword_18071A0C4 )
  {
    if ( (unsigned int)SHRegSubKeyExistsW(
                         HKEY_CURRENT_USER,
                         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DisableFCM") )
    {
      dword_18071A0C4 = 2;
      return 0;
    }
    v0 = 1;
    dword_18071A0C4 = 1;
  }
  if ( v0 != 1 )
    return 0;
  return v1;
}
