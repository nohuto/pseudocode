/*
 * XREFs of ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x1800D3598
 * Callers:
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x1800D0878 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x1800D3330 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 *     ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z @ 0x1800D6C30 (-Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x1801B6870 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180555724 (-GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z.c)
 *     ?GetState@CMenuBand@@UEAAJPEAH000@Z @ 0x180555E10 (-GetState@CMenuBand@@UEAAJPEAH000@Z.c)
 *     ?IsExpanded@CMenuBand@@UEAAJXZ @ 0x180556290 (-IsExpanded@CMenuBand@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMenuBand::_CanAutoExpand(CMenuBand *this)
{
  return !(unsigned int)SHWindowsPolicy(&POLID_AlwaysShowClassicMenu) && (*((_DWORD *)this + 76) & 0x100) != 0;
}
