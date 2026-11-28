/*
 * XREFs of ?_GetIconLocationW@CExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18011E890
 * Callers:
 *     ?GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z @ 0x18011EB50 (-GetIconLocation@CExtractIconBase@@UEAAJIPEAGIPEAHPEAI@Z.c)
 * Callees:
 *     Shell_GetCachedImageIndexW @ 0x180041A70 (Shell_GetCachedImageIndexW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHGetStockIconInfo @ 0x18010E530 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

HRESULT __fastcall CExtractIcon::_GetIconLocationW(
        CExtractIcon *this,
        char a2,
        char *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  __int64 v7; // rbp
  HRESULT result; // eax
  char *v10; // rbx
  WCHAR *szPath; // rsi
  int iIcon; // edx
  SHSTOCKICONID v13; // ecx
  SHSTOCKICONINFO psii; // [rsp+20h] [rbp-268h] BYREF

  v7 = a4;
  *(_WORD *)a3 = 0;
  result = 1;
  if ( (a2 & 0x40) != 0 )
  {
    v10 = (char *)this + 88;
  }
  else if ( a2 >= 0 || (v10 = (char *)this + 72, !*((_QWORD *)this + 9)) && *((int *)this + 20) < 0 )
  {
    if ( (a2 & 1) == 0 || (v10 = (char *)this + 56, !*((_QWORD *)this + 7)) && *((int *)this + 16) < 0 )
      v10 = (char *)this + 40;
  }
  if ( v10 )
  {
    szPath = *(WCHAR **)v10;
    if ( *(_QWORD *)v10 )
    {
      iIcon = *((_DWORD *)v10 + 2);
    }
    else
    {
      v13 = *((_DWORD *)v10 + 2);
      if ( v13 < SIID_DOCNOASSOC )
        return result;
      psii.cbSize = 544;
      szPath = psii.szPath;
      result = SHGetStockIconInfo(v13, 0, &psii);
      iIcon = psii.iIcon;
      if ( result < 0 )
        return result;
    }
    *a6 = *((_DWORD *)this + 8);
    *a5 = iIcon;
    if ( v10 == (char *)this + 88 )
      Shell_GetCachedImageIndexW(szPath, iIcon, *((_DWORD *)this + 8));
    return StringCchCopyW(a3, v7, (char *)szPath);
  }
  return result;
}
