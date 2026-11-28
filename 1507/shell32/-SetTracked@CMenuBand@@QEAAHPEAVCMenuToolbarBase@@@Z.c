/*
 * XREFs of ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x18005D42C
 * Callers:
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x18005D530 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?v_Show@CMenuStaticToolbar@@UEAAXHH@Z @ 0x180060190 (-v_Show@CMenuStaticToolbar@@UEAAXHH@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180539C50 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z @ 0x18053B94C (-_EnterMenuMode@CMenuBand@@AEAAJH@Z.c)
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z @ 0x18053BBA8 (-_ExitMenuMode@CMenuBand@@AEAAXH@Z.c)
 *     ?_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z @ 0x18053BE94 (-_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z.c)
 *     ?_OnSelectArrow@CMenuBand@@AEAAXH@Z @ 0x18053C3AC (-_OnSelectArrow@CMenuBand@@AEAAXH@Z.c)
 *     ?GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1805461FC (-GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z @ 0x1805466B0 (-PopupHelper@CMenuToolbarBase@@QEAAXHH@Z.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x180546A20 (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 *     ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x180547830 (-_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z @ 0x180547F20 (-_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?_OnWrapAccelerator@CMenuToolbarBase@@IEAA_JPEAUtagNMTBWRAPACCELERATOR@@@Z @ 0x1805488F8 (-_OnWrapAccelerator@CMenuToolbarBase@@IEAA_JPEAUtagNMTBWRAPACCELERATOR@@@Z.c)
 *     ?_OnWrapHotItem@CMenuToolbarBase@@IEAA_JPEBUtagNMTBWRAPHOTITEM@@@Z @ 0x180548A9C (-_OnWrapHotItem@CMenuToolbarBase@@IEAA_JPEBUtagNMTBWRAPHOTITEM@@@Z.c)
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ @ 0x18054DEAC (-_OnShowComplete@CMenuSFToolbar@@IEAAXXZ.c)
 *     ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x180550200 (-HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z.c)
 *     ?v_Show@CToolbarMenu@@UEAAXHH@Z @ 0x180551D70 (-v_Show@CToolbarMenu@@UEAAXHH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuBand::SetTracked(CMenuBand *this, HWND *a2)
{
  HWND *v4; // rcx
  HWND v6; // rbx
  int v7; // eax

  v4 = (HWND *)*((_QWORD *)this + 29);
  if ( a2 == v4 )
    return 0LL;
  if ( v4 )
    SendMessageW(v4[2], 0x45Eu, 0xFFFFFFFFFFFFFFFFuLL, 32LL);
  *((_QWORD *)this + 29) = a2;
  if ( a2 )
  {
    v6 = a2[2];
    v7 = SendMessageW(v6, 0x447u, 0LL, 0LL);
    if ( v7 >= 0 )
      NotifyWinEvent(0x8005u, v6, -4, (8 * (*(_DWORD *)(*((_QWORD *)this + 29) + 48LL) & 0xF0000000)) | (v7 + 1));
  }
  return 1LL;
}
