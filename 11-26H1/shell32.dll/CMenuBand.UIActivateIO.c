/*
 * XREFs of ?UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z
 * Callers:
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z
 *     ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z
 *     ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z
 *     ?PopupHelper@CMenuToolbarBase@@QEAAXHH@Z
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z
 * Callees:
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z
 */

__int64 __fastcall CMenuBand::UIActivateIO(CMenuBand *this, int a2, const struct _GUID *a3)
{
  return CMenuBand::_UIActivateIOAndHandleExpand((CMenuBand *)((char *)this - 24), a2, a3, (const struct _GUID *)1);
}
