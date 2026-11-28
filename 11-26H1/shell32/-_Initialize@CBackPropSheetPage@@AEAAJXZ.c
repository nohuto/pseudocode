/*
 * XREFs of ?_Initialize@CBackPropSheetPage@@AEAAJXZ @ 0x18050FB68
 * Callers:
 *     ?Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x18050E980 (-Read@CBackPropSheetPage@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z.c)
 *     ?_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z @ 0x18051009C (-_OnInitDialog@CBackPropSheetPage@@IEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z @ 0x18050FF40 (-_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

int __fastcall CBackPropSheetPage::_Initialize(CBackPropSheetPage *this)
{
  int result; // eax
  unsigned __int16 v3[264]; // [rsp+30h] [rbp-228h] BYREF

  result = 0;
  if ( !*((_DWORD *)this + 1385) && g_pActiveDesk )
  {
    result = (*(__int64 (__fastcall **)(struct IActiveDesktop *, unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)g_pActiveDesk + 32LL))(
               g_pActiveDesk,
               v3,
               260LL,
               0LL);
    if ( result >= 0 )
    {
      result = CBackPropSheetPage::_LoadTempWallpaperSettings(this, v3);
      *((_DWORD *)this + 1385) = 1;
    }
  }
  return result;
}
