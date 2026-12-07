/*
 * XREFs of ?Write@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadState@CBackPropSheetPage@@IEAAJXZ
 *     ?_SetIconPath@CBackPropSheetPage@@IEAAJAEBU_GUID@@PEBG1H@Z
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z
 *     ?_SetNewWallpaperTile@CBackPropSheetPage@@AEAAJKH@Z
 *     ?IsIconHeaderProperty@@YAHPEBG@Z
 *     ?IsShowDeskIconProperty@@YAHPEBG@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CBackPropSheetPage::Write(
        CBackPropSheetPage *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3)
{
  int State; // ebx
  CBackPropSheetPage *v7; // rcx
  PWSTR v9; // rax
  __int64 v10; // r8
  int v11; // r15d
  unsigned int i; // ebp
  __int64 v13; // rcx
  int v14; // edx
  unsigned __int64 v15; // rcx
  CLSID pclsid; // [rsp+30h] [rbp-478h] BYREF
  WCHAR psz[264]; // [rsp+40h] [rbp-468h] BYREF
  WCHAR pszIconFile[264]; // [rsp+250h] [rbp-258h] BYREF

  State = -2147024809;
  if ( a2 && a3 )
  {
    if ( a3->vt == 19 && *((_DWORD *)this + 1354) && !StrCmpW(a2, L"Background_TILE") )
    {
      State = CBackPropSheetPage::_SetNewWallpaperTile(v7, a3->lVal);
    }
    if ( a3->vt == 8 )
    {
      if ( *((_DWORD *)this + 1354) && !StrCmpW(a2, L"Background_Path") )
      {
        *((_DWORD *)this + 1368) = 1;
        return (unsigned int)CBackPropSheetPage::_SetNewWallpaper((LPWSTR *)this - 6, a3->bstrVal);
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
            v9 = StrChrW(a2 + 8, 0x3Au);
            State = -2147467259;
            if ( v9 )
            {
              StringCchCopyW(psz, 0x104uLL, v9 + 1);
              StringCchCopyW(pszIconFile, 0x104uLL, a3->bstrVal);
              PathParseIconLocationW(pszIconFile);
              return (unsigned int)CBackPropSheetPage::_SetIconPath(
                                     (CBackPropSheetPage *)((char *)this - 48),
                                     &pclsid,
                                     psz,
                                     pszIconFile);
            }
          }
        }
      }
    }
    else if ( a3->vt == 11 && (unsigned int)IsShowDeskIconProperty(a2) )
    {
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( aSp0[v10] );
      v11 = StrCmpNIW(a2, L"SP_1", v10);
      for ( i = 0; i < 6; ++i )
      {
        v13 = -1LL;
        do
        {
          ++v13;
        }
        while ( aSp0[v13] );
        if ( !lstrcmpiW(&a2[(unsigned int)v13], (&off_180626B78)[4 * (int)i]) )
        {
          v14 = a3->iVal == 0xFFFF;
          v15 = (int)i + (-(__int64)(v11 != 0) & 0xFFFFFFFFFFFFFFFAuLL) + 662;
          if ( *((_DWORD *)this + 2 * v15) != v14 )
          {
            *((_DWORD *)this + 2 * v15) = v14;
            *((_DWORD *)this + 2 * (int)i + 2 * (unsigned __int64)(v11 == 0 ? 6 : 0) + 1313) = 1;
            *((_DWORD *)this + 1336) = 1;
          }
          return 0;
        }
      }
    }
  }
  return (unsigned int)State;
}
