/*
 * XREFs of ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x18050EEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?IsIconHeaderProperty@@YAHPEBG@Z @ 0x18050E6A0 (-IsIconHeaderProperty@@YAHPEBG@Z.c)
 *     ?IsShowDeskIconProperty@@YAHPEBG@Z @ 0x18050E6F4 (-IsShowDeskIconProperty@@YAHPEBG@Z.c)
 *     ?_LoadState@CBackPropSheetPage@@IEAAJXZ @ 0x18050FF00 (-_LoadState@CBackPropSheetPage@@IEAAJXZ.c)
 *     ?_SetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBG1H@Z @ 0x1805106C8 (-_SetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBG1H@Z.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x180510834 (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 *     ?_SetNewWallpaperTile@CBackPropSheetPage@@AEAAJKH@Z @ 0x180510AFC (-_SetNewWallpaperTile@CBackPropSheetPage@@AEAAJKH@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::Write(
        CBackPropSheetPage *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3)
{
  HRESULT State; // ebx
  CBackPropSheetPage *v7; // rcx
  int v8; // r8d
  int v9; // r8d
  PWSTR v11; // rax
  int v12; // eax
  __int64 v13; // r8
  int v14; // r15d
  unsigned int i; // ebp
  __int64 v16; // rcx
  int v17; // edx
  unsigned __int64 v18; // rcx
  CLSID pclsid; // [rsp+30h] [rbp-478h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-468h] BYREF
  WCHAR pszIconFile[264]; // [rsp+250h] [rbp-258h] BYREF

  State = -2147024809;
  if ( a2 && a3 )
  {
    if ( a3->vt == 19 && *((_DWORD *)this + 1354) && !StrCmpW(a2, L"Background_TILE") )
      State = CBackPropSheetPage::_SetNewWallpaperTile(v7, a3->cyVal.Lo, v8);
    if ( a3->vt == 8 )
    {
      if ( *((_DWORD *)this + 1354) && !StrCmpW(a2, L"Background_Path") )
      {
        *((_DWORD *)this + 1368) = 1;
        return (unsigned int)CBackPropSheetPage::_SetNewWallpaper(
                               (CBackPropSheetPage *)((char *)this - 48),
                               a3->bstrVal,
                               v9);
      }
      if ( (unsigned int)IsIconHeaderProperty(a2) )
      {
        State = CBackPropSheetPage::_LoadState((CBackPropSheetPage *)((char *)this - 48));
        if ( State >= 0 )
        {
          pclsid = 0LL;
          StringCchCopyW(psz, 0x104uLL, (unsigned __int16 *)a2 + 6);
          State = SHCLSIDFromString(psz, &pclsid);
          if ( State >= 0 )
          {
            v11 = StrChrW(a2 + 8, 0x3Au);
            State = -2147467259;
            if ( v11 )
            {
              StringCchCopyW(psz, 0x104uLL, v11 + 1);
              StringCchCopyW(pszIconFile, 0x104uLL, a3->bstrVal);
              v12 = PathParseIconLocationW(pszIconFile);
              return (unsigned int)CBackPropSheetPage::_SetIconPath(
                                     (CBackPropSheetPage *)((char *)this - 48),
                                     &pclsid,
                                     psz,
                                     pszIconFile,
                                     v12);
            }
          }
        }
      }
    }
    else if ( a3->vt == 11 && (unsigned int)IsShowDeskIconProperty(a2) )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( aSp0[v13] );
      v14 = StrCmpNIW(a2, L"SP_1", v13);
      for ( i = 0; i < 6; ++i )
      {
        v16 = -1LL;
        do
          ++v16;
        while ( aSp0[v16] );
        if ( !lstrcmpiW(&a2[(unsigned int)v16], (&off_180626B78)[4 * (int)i]) )
        {
          v17 = a3->iVal == 0xFFFF;
          v18 = (int)i + (-(__int64)(v14 != 0) & 0xFFFFFFFFFFFFFFFAuLL) + 662;
          if ( *((_DWORD *)this + 2 * v18) != v17 )
          {
            *((_DWORD *)this + 2 * v18) = v17;
            *((_DWORD *)this + 2 * (int)i + 2 * (unsigned __int64)(v14 == 0 ? 6 : 0) + 1313) = 1;
            *((_DWORD *)this + 1336) = 1;
          }
          return 0;
        }
      }
    }
  }
  return (unsigned int)State;
}
