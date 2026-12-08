/*
 * XREFs of ?GetLocalDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z
 * Callers:
 *     ?CopyLocallyUpdateableFile@CTemplateDownloader@@QEAAXPEBG@Z
 *     ?GetFilePathForDownloadedLocalTemplate@TemplateDownloadHelpers@@YAJPEBGPEAPEAG@Z
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetDownloadedDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall TemplateDownloadHelpers::GetLocalDirectoryPath(TemplateDownloadHelpers *this, unsigned __int16 **a2)
{
  unsigned __int16 **v3; // rdx
  int DownloadedDirectoryPath; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  PCWSTR pszPathIn; // [rsp+20h] [rbp-248h] BYREF
  __int64 v9; // [rsp+28h] [rbp-240h]
  __int64 v10; // [rsp+30h] [rbp-238h]
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-228h] BYREF

  *(_QWORD *)this = 0LL;
  pszPathIn = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPathIn);
  v9 = -1LL;
  v10 = -1LL;
  DownloadedDirectoryPath = TemplateDownloadHelpers::GetDownloadedDirectoryPath(
                              (TemplateDownloadHelpers *)&pszPathIn,
                              v3);
  if ( DownloadedDirectoryPath >= 0 )
  {
    DownloadedDirectoryPath = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"Local");
    if ( DownloadedDirectoryPath >= 0 )
    {
      DownloadedDirectoryPath = _AllocString<CTCoAllocPolicy>(v6, v5, pszPathOut, (HSTRING_HEADER *)this);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPathIn);
  return (unsigned int)DownloadedDirectoryPath;
}
