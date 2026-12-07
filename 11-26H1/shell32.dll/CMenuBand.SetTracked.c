/*
 * XREFs of ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z
 * Callers:
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z
 *     ?_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z
 *     ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?_OnSelectArrow@CMenuBand@@AEAAXH@Z
 *     ?_OnShowComplete@CMenuSFToolbar@@IEAAXXZ
 *     ?_OnWrapAccelerator@CMenuToolbarBase@@IEAA_JPEAUtagNMTBWRAPACCELERATOR@@@Z
 *     ?_OnWrapHotItem@CMenuToolbarBase@@IEAA_JPEBUtagNMTBWRAPHOTITEM@@@Z
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z
 *     ?GetSubMenu@CMenuToolbarBase@@QEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z
 *     ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z
 *     ?v_Show@CMenuStaticToolbar@@UEAAXHH@Z
 *     ?v_Show@CToolbarMenu@@UEAAXHH@Z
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
  {
    return 0LL;
  }
  if ( v4 )
  {
    SendMessageW(v4[2], 0x45Eu, 0xFFFFFFFFFFFFFFFFuLL, 32LL);
  }
  *((_QWORD *)this + 29) = a2;
  if ( a2 )
  {
    v6 = a2[2];
    v7 = SendMessageW(v6, 0x447u, 0LL, 0LL);
    if ( v7 >= 0 )
    {
      NotifyWinEvent(
        0x8005u,
        v6,
        -4,
        ((*(_DWORD *)(*((_QWORD *)this + 29) + 48LL) & 0x10000000) != 0 ? 0x80000000 : 0) | (v7 + 1));
    }
  }
  return 1LL;
}
