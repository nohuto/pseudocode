/*
 * XREFs of SHGetSetCLSID @ 0x1801E9BE0
 * Callers:
 *     SHGetSetFolderCustomSettings @ 0x1801E9DF0 (SHGetSetFolderCustomSettings.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180066690 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     SHGetSetFolderSetting @ 0x1801E9F5C (SHGetSetFolderSetting.c)
 */

__int64 __fastcall SHGetSetCLSID(__int64 a1, void *a2, int a3)
{
  unsigned int v5; // edi
  __int64 v7; // rcx
  unsigned __int64 v9; // [rsp+30h] [rbp-88h]
  WCHAR psz[40]; // [rsp+40h] [rbp-78h] BYREF

  v5 = 1;
  if ( (*(_BYTE *)(a1 + 4) & 8) != 0 )
  {
    if ( a3 != 1 )
    {
      v7 = *(_QWORD *)(a1 + 56);
      if ( v7 )
      {
        SHStringFromGUIDW(v7, psz, 40LL);
        LODWORD(v9) = 40;
        return (unsigned int)SHGetSetFolderSetting(a2, 0, (BOOL)psz, v9);
      }
      else
      {
        LODWORD(v9) = 0;
        return (unsigned int)SHGetSetFolderSetting(a2, 0, 0, v9);
      }
    }
    if ( *(_QWORD *)(a1 + 56) )
    {
      LODWORD(v9) = 40;
      if ( (int)SHGetSetFolderSetting(a2, 0, (BOOL)psz, v9) >= 0 )
        return (unsigned int)SHCLSIDFromString(psz, *(CLSID **)(a1 + 56));
    }
  }
  return v5;
}
