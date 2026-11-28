/*
 * XREFs of ?_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z @ 0x1804C3054
 * Callers:
 *     ?_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804C1FF8 (-_BackgroundDlgProc@CBackPropSheetPage@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?IsValidWallpaperType@@YAHPEBG@Z @ 0x1804C0FD8 (-IsValidWallpaperType@@YAHPEBG@Z.c)
 *     ?_Initialize@CBackPropSheetPage@@AEAAJXZ @ 0x1804C2B10 (-_Initialize@CBackPropSheetPage@@AEAAJXZ.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x1804C3818 (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 *     ?_StartSizeChecker@CBackPropSheetPage@@IEAAJXZ @ 0x1804C3DE8 (-_StartSizeChecker@CBackPropSheetPage@@IEAAJXZ.c)
 */

void __fastcall CBackPropSheetPage::_OnInitDialog(CBackPropSheetPage *this, HWND a2)
{
  int v4; // r8d
  unsigned __int16 v5[264]; // [rsp+30h] [rbp-228h] BYREF

  CBackPropSheetPage::_Initialize(this);
  if ( !SHRegGetBoolValueFromHKCUHKLM(L"Control Panel\\Desktop", L"Pattern Upgrade", 0) )
  {
    SHDeleteValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"pattern");
    SHSetValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"Pattern Upgrade", 1u, L"TRUE", 0xAu);
  }
  *((_QWORD *)this + 681) = a2;
  if ( g_pActiveDesk )
  {
    *((_DWORD *)this + 1365) = SHRestricted(REST_NOHTMLWALLPAPER) == 0;
    (*(void (__fastcall **)(struct IActiveDesktop *, unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)g_pActiveDesk
                                                                                         + 32LL))(
      g_pActiveDesk,
      v5,
      260LL,
      0LL);
    if ( !*((_DWORD *)this + 1365) && !(unsigned int)IsValidWallpaperType(v5) )
      v5[0] = 0;
    CBackPropSheetPage::_SetNewWallpaper(this, v5, v4);
    CBackPropSheetPage::_StartSizeChecker(this);
  }
}
