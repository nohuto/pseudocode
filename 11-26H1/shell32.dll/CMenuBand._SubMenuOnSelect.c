/*
 * XREFs of ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z
 * Callers:
 *     ?_HandleObscuredItem@CMenuToolbarBase@@IEAAHH@Z
 *     ?_OnDropDown@CMenuToolbarBase@@MEAA_JPEAUtagNMTOOLBARW@@@Z
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?_OnNotify@CMenuToolbarBase@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z
 *     ?OnSelect@CMenuBand@@UEAAJK@Z
 *     ?PopupOpen@CMenuToolbarBase@@QEAAJH@Z
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z
 * Callees:
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z
 */

__int64 __fastcall CMenuBand::_SubMenuOnSelect(CMenuBand *this, unsigned int a2, const struct _GUID *a3)
{
  struct IUnknown *v4; // rcx

  v4 = (struct IUnknown *)*((_QWORD *)this + 40);
  if ( !v4 )
  {
    v4 = (struct IUnknown *)*((_QWORD *)this + 39);
  }
  return IUnknown_OnSelect(v4, a2, a3);
}
