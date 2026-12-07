/*
 * XREFs of ?DeleteHDRFiles@CTranscodedImage@@QEAAJXZ
 * Callers:
 *     ?v_Reset@CTranscodedImage@@UEAAXXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

__int64 __fastcall CTranscodedImage::DeleteHDRFiles(CTranscodedImage *this)
{
  int CachePath; // ebx
  HANDLE FirstFile; // rdi
  __int64 v5; // rdx
  signed int Error; // eax
  _WIN32_FIND_DATAW FindFileData; // [rsp+30h] [rbp-898h] BYREF
  WCHAR FileName[264]; // [rsp+280h] [rbp-648h] BYREF
  WCHAR pszPathIn[264]; // [rsp+490h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+6A0h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+8C8h] [rbp+0h]

  CachePath = CWallpaperRenderer::s_GetCachePath(pszPathIn);
  if ( CachePath < 0 )
  {
    v5 = 2858LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)CachePath);
    return (unsigned int)CachePath;
  }
  CachePath = StringCchPrintfW(FileName, 0x104uLL, L"%s_HDR_*", (char *)this + 612);
  if ( CachePath < 0 )
  {
    v5 = 2866LL;
    goto LABEL_6;
  }
  CachePath = 0;
  memset_0(&FindFileData, 0, sizeof(FindFileData));
  FirstFile = FindFirstFileExW(FileName, FindExInfoBasic, &FindFileData, FindExSearchNameMatch, 0LL, 2u);
  if ( FirstFile != (HANDLE)-1LL )
  {
    do
    {
      if ( (FindFileData.dwFileAttributes & 0x10) == 0
        && PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, FindFileData.cFileName) >= 0
        && !DeleteFileW(pszPathOut) )
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 && CachePath >= 0 )
        {
          CachePath = Error;
        }
      }
    }
    while ( FindNextFileW(FirstFile, &FindFileData) );
    FindClose(FirstFile);
  }
  return (unsigned int)CachePath;
}
