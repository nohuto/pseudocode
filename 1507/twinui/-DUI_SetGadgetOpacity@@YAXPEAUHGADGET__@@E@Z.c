/*
 * XREFs of ?DUI_SetGadgetOpacity@@YAXPEAUHGADGET__@@E@Z @ 0x1805473C4
 * Callers:
 *     ?_ShowGrid@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x18029555C (-_ShowGrid@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 *     ?OnHosted@CAppsSearchBox@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18029D120 (-OnHosted@CAppsSearchBox@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?OnPropertyChanged@CAppsSearchBox@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x18029D320 (-OnPropertyChanged@CAppsSearchBox@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnListenedPropertyChanged@CGridGroup@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1802E7630 (-OnListenedPropertyChanged@CGridGroup@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@.c)
 *     ?_SwitchToEditBox@CGridGroup@@AEAAXXZ @ 0x1802E99B0 (-_SwitchToEditBox@CGridGroup@@AEAAXXZ.c)
 *     ?_ShowBackgroundCheck@CCrossSlideSelectionBehavior@@AEAAX_N@Z @ 0x18034A1B4 (-_ShowBackgroundCheck@CCrossSlideSelectionBehavior@@AEAAX_N@Z.c)
 *     ?OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180365C90 (-OnEvent@CFileSystemElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?UpdateThumbnailRenderFlags@CFileSystemElement@@QEAAXXZ @ 0x1803674A0 (-UpdateThumbnailRenderFlags@CFileSystemElement@@QEAAXXZ.c)
 *     ?_InitializePaintState@CFileSystemElement@@IEAAXXZ @ 0x1803682C4 (-_InitializePaintState@CFileSystemElement@@IEAAXXZ.c)
 *     ?_SetPaintable@CFileSystemElement@@IEAAXXZ @ 0x1803687A0 (-_SetPaintable@CFileSystemElement@@IEAAXXZ.c)
 *     ?DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z @ 0x18054731C (-DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

void __fastcall DUI_SetGadgetOpacity(struct HGADGET__ *a1, char a2)
{
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]

  SetGadgetStyle(a1, 2048LL, 2048LL);
  SetGadgetStyle(a1, 8LL, 8LL);
  v5 = 0LL;
  v4 = 0x200000014LL;
  BYTE4(v5) = a2;
  v6 = 0;
  SetGadgetBufferInfo(a1, &v4);
  if ( a2 == -1 )
  {
    SetGadgetStyle(a1, 0LL, 8LL);
    SetGadgetStyle(a1, 0LL, 2048LL);
  }
}
