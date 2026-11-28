/*
 * XREFs of ?IsIconResourcePath@@YAJPEBGPEA_N@Z @ 0x18043BAAC
 * Callers:
 *     ?_EnsureIconIndex@CFileExtension@@IEAAJHHPEAH@Z @ 0x18043CD50 (-_EnsureIconIndex@CFileExtension@@IEAAJHHPEAH@Z.c)
 * Callees:
 *     ?IsSupportedImageFomatForExtractingIcons@@YAHPEBG@Z @ 0x1800EFDAC (-IsSupportedImageFomatForExtractingIcons@@YAHPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall IsIconResourcePath(const unsigned __int16 *a1, bool *a2)
{
  HRESULT v3; // ebp
  const WCHAR *ExtensionW; // rdi
  unsigned __int64 v5; // rbx
  int v6; // eax
  LPWSTR ppwsz; // [rsp+30h] [rbp-38h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0;
  v3 = SHStrDupW(a1, &ppwsz);
  if ( v3 >= 0 )
  {
    PathParseIconLocationW(ppwsz);
    ExtensionW = PathFindExtensionW(ppwsz);
    if ( !*a2 )
    {
      v5 = 0LL;
      do
      {
        if ( v5 >= 4 )
          break;
        v6 = CompareStringOrdinal(ExtensionW, -1, off_1806A5D70[v5++], -1, 1);
        *a2 = v6 == 2;
      }
      while ( v6 != 2 );
      if ( !*a2 && !IsSupportedImageFomatForExtractingIcons(ppwsz) )
      {
        ppv = 0LL;
        v3 = CoCreateInstance(&CLSID_ResourceManagerQueue, 0LL, 1u, &GUID_db3c3f20_e4c9_4dca_81a9_a69ebe2a0b2b, &ppv);
        if ( v3 >= 0 )
          *a2 = (*(unsigned int (__fastcall **)(LPVOID, LPWSTR))(*(_QWORD *)ppv + 32LL))(ppv, ppwsz) != 0;
        if ( ppv )
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    CoTaskMemFree(ppwsz);
  }
  return (unsigned int)v3;
}
