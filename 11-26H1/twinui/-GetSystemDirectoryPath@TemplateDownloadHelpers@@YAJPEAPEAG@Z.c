/*
 * XREFs of ?GetSystemDirectoryPath@TemplateDownloadHelpers@@YAJPEAPEAG@Z @ 0x18018A880
 * Callers:
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x18018B93C (-RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 */

signed int __fastcall TemplateDownloadHelpers::GetSystemDirectoryPath(
        TemplateDownloadHelpers *this,
        unsigned __int16 **a2)
{
  signed int result; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+230h] [rbp-228h] BYREF

  *(_QWORD *)this = 0LL;
  memset_0(Buffer, 0, 0x208uLL);
  if ( GetWindowsDirectoryW(Buffer, 0x104u) )
    result = 0;
  else
    result = ResultFromKnownLastError();
  if ( result >= 0 )
  {
    result = PathCchCombine(pszPathOut, 0x104uLL, Buffer, L"SystemResources\\Windows.UI.Search\\XAMLTemplates");
    if ( result >= 0 )
      return _AllocString<CTCoAllocPolicy>(v5, v4, pszPathOut, this);
  }
  return result;
}
