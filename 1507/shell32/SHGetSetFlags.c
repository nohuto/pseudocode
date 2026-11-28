/*
 * XREFs of SHGetSetFlags @ 0x1801E9CE8
 * Callers:
 *     SHGetSetFolderCustomSettings @ 0x1801E9DF0 (SHGetSetFolderCustomSettings.c)
 * Callees:
 *     StringCchPrintfW @ 0x1800AA7A4 (StringCchPrintfW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     SHGetSetFolderSetting @ 0x1801E9F5C (SHGetSetFolderSetting.c)
 */

__int64 __fastcall SHGetSetFlags(__int64 a1, void *a2, int a3)
{
  unsigned int v6; // ebx
  unsigned __int64 v8; // [rsp+30h] [rbp-58h]
  WCHAR pszSrc; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v10[6]; // [rsp+42h] [rbp-46h] BYREF

  v6 = 1;
  pszSrc = 0;
  memset_0(v10, 0, 0x26uLL);
  if ( (*(_BYTE *)(a1 + 4) & 0x40) != 0 )
  {
    if ( a3 == 1 )
    {
      LODWORD(v8) = 20;
      v6 = SHGetSetFolderSetting(a2, 0, (BOOL)&pszSrc, v8);
      *(_DWORD *)(a1 + 64) = StrToIntW(&pszSrc);
    }
    else
    {
      StringCchPrintfW(&pszSrc, 0x14uLL, L"%d", *(unsigned int *)(a1 + 64));
      LODWORD(v8) = 20;
      return (unsigned int)SHGetSetFolderSetting(a2, 0, (BOOL)&pszSrc, v8);
    }
  }
  return v6;
}
