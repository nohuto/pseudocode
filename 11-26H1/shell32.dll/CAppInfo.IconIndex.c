/*
 * XREFs of ?IconIndex@CAppInfo@@QEAAHXZ
 * Callers:
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ?IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
    {
      *((_DWORD *)this + 4) = Shell_GetCachedImageIndexW(L"shell32.dll", 2, 0);
    }
  }
  v6 = *((_DWORD *)this + 4);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pszIconPath);
  return v6;
}
