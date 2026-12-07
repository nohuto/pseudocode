/*
 * XREFs of ?_CanAutoExpand@CMenuBand@@AEAAHXZ
 * Callers:
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z
 *     ?GetState@CMenuBand@@UEAAJPEAH000@Z
 *     ?Initialize@CMenuBand@@UEAAJPEAUIShellMenuCallback@@IIK@Z
 *     ?IsExpanded@CMenuBand@@UEAAJXZ
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMenuBand::_CanAutoExpand(CMenuBand *this)
{
  return !(unsigned int)SHWindowsPolicy((__int64)&POLID_AlwaysShowClassicMenu) && (*((_DWORD *)this + 76) & 0x100) != 0;
}
