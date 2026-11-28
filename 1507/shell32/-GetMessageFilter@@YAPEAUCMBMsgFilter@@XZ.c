/*
 * XREFs of ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800606D8
 * Callers:
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x180005C08 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x18005D190 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18005D530 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x18005D960 (-ShowDW@CMenuBand@@UEAAJH@Z.c)
 *     ??0CMenuBand@@QEAA@XZ @ 0x18005E68C (--0CMenuBand@@QEAA@XZ.c)
 *     ??1CMenuBand@@EEAA@XZ @ 0x18005E7D0 (--1CMenuBand@@EEAA@XZ.c)
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180531E20 (-Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x18053A020 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x18053A980 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x18053B94C (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z @ 0x18053BBA8 (-_ExitMenuMode@CMenuBand@@AEAAXH@Z.c)
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z @ 0x180546744 (-PopupOpen@CMenuToolbarBase@@QEAAJH@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180547F20 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x18054AB30 (-HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 *     ?_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z @ 0x18054D670 (-_OnContextMenu@CMenuSFToolbar@@MEAA_J_K_J@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18054DCF0 (-_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x180550200 (-HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x180550868 (-_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z.c)
 *     ?MsgHook@CMenuAgent@@SA_JH_K_J@Z @ 0x180552C80 (-MsgHook@CMenuAgent@@SA_JH_K_J@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

struct CMBMsgFilter *GetMessageFilter(void)
{
  unsigned __int64 v0; // rdx
  LPVOID Value; // rbx
  _DWORD *v3; // rax

  if ( g_tlsMessageFilter == -1 )
    return (struct CMBMsgFilter *)&g_msgfilter;
  Value = TlsGetValue(g_tlsMessageFilter);
  if ( !Value )
  {
    v3 = DirectUI::HAllocAndZero((DirectUI *)0x240, v0);
    Value = v3;
    if ( v3 )
    {
      v3[130] |= 0x40u;
      TlsSetValue(g_tlsMessageFilter, v3);
      return (struct CMBMsgFilter *)Value;
    }
    return (struct CMBMsgFilter *)&g_msgfilter;
  }
  return (struct CMBMsgFilter *)Value;
}
