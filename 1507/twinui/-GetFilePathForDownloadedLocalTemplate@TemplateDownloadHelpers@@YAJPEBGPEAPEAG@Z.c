/*
 * XREFs of ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z @ 0x180219AE8
 * Callers:
 *     _lambda_0b36efb80cffa76bc8c9528f6c6a2486_::operator() @ 0x1802184C8 (_lambda_0b36efb80cffa76bc8c9528f6c6a2486_--operator().c)
 *     ?LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z @ 0x180219FD0 (-LoadTemplateContent@CTemplateDownloader@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z @ 0x18021AB94 (-RemoveTemplate@CTemplateDownloader@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x180219CF8 (-GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18021B02C (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall TemplateDownloadHelpers::GetFilePathForDownloadedLocalTemplate(
        PCWSTR pszMore,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  unsigned __int64 v5; // rdi
  unsigned __int16 **v6; // rdx
  int LocalDirectoryPath; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-E0h]
  PCWSTR pszPathIn; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h]
  __int64 v14; // [rsp+40h] [rbp-C0h]
  WCHAR pszPathOut[264]; // [rsp+50h] [rbp-B0h] BYREF

  *a2 = 0LL;
  pszPathIn = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPathIn);
  v5 = -1LL;
  v13 = -1LL;
  v14 = -1LL;
  LocalDirectoryPath = TemplateDownloadHelpers::GetLocalDirectoryPath((TemplateDownloadHelpers *)&pszPathIn, v6);
  if ( LocalDirectoryPath >= 0 )
  {
    LocalDirectoryPath = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, pszMore);
    if ( LocalDirectoryPath >= 0 )
    {
      LocalDirectoryPath = StringCchCatW((unsigned __int16 *)pszPathOut, 0x104uLL, L".dll");
      if ( LocalDirectoryPath >= 0 )
      {
        do
          ++v5;
        while ( pszPathOut[v5] );
        LocalDirectoryPath = _AllocStringWorker<CTCoAllocPolicy>(
                               v9,
                               v8,
                               (const unsigned __int16 *)pszPathOut,
                               v5,
                               v11,
                               a2);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPathIn);
  return (unsigned int)LocalDirectoryPath;
}
