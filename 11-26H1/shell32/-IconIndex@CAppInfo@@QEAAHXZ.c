/*
 * XREFs of ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1803EED80
 * Callers:
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803EEA50 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803EEE54 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z @ 0x1801CA4F0 (-IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInfo::IconIndex(CAppInfo *this)
{
  const WCHAR *v2; // rcx
  char v3; // al
  UINT v4; // r8d
  int CachedImageIndexW; // eax
  unsigned int v6; // ebx
  int iIconIndex; // [rsp+20h] [rbp-28h] BYREF
  LPCWSTR pszIconPath; // [rsp+28h] [rbp-20h] BYREF

  pszIconPath = 0LL;
  iIconIndex = 0;
  if ( *((_DWORD *)this + 4) == -1
    && (*(int (__fastcall **)(_QWORD, LPCWSTR *, int *))(**(_QWORD **)this + 40LL))(
         *(_QWORD *)this,
         &pszIconPath,
         &iIconIndex) >= 0 )
  {
    v2 = pszIconPath;
    if ( pszIconPath
      && (*pszIconPath == 64 || (v3 = IsSupportedImageFormatForExtractingIcons(pszIconPath), v2 = pszIconPath, v3)) )
    {
      v4 = 40;
    }
    else
    {
      v4 = 0;
    }
    CachedImageIndexW = Shell_GetCachedImageIndexW(v2, iIconIndex, v4);
    *((_DWORD *)this + 4) = CachedImageIndexW;
    if ( CachedImageIndexW == -1 )
      *((_DWORD *)this + 4) = Shell_GetCachedImageIndexW(L"shell32.dll", 2, 0);
  }
  v6 = *((_DWORD *)this + 4);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pszIconPath);
  return v6;
}
