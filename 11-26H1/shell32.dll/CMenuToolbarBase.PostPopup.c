/*
 * XREFs of ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z
 * Callers:
 *     ?_DropDownOrExec@CMenuToolbarBase@@IEAA_JIH@Z
 *     ?_OnHotItemChange@CMenuToolbarBase@@MEAA_JPEAUtagNMTBHOTITEM@@@Z
 *     ?_OnKey@CMenuToolbarBase@@IEAAHHII@Z
 *     ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z
 *     ?_OnTimer@CMenuToolbarBase@@MEAA_J_K@Z
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z
 * Callees:
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z
 */

void __fastcall CMenuToolbarBase::PostPopup(CMenuBand **this, int a2, const struct _GUID *a3, unsigned __int16 a4)
{
  WPARAM v4; // rdi
  unsigned __int16 v7; // bp
  HWND v8; // rcx

  v4 = a2;
  v7 = (unsigned __int16)a3;
  if ( a2 != -1 )
  {
    CMenuBand::_SubMenuOnSelect(this[5], 2u, a3);
    CMenuBand::SetTracked(this[5], (HWND *)this);
    v8 = (HWND)*((_QWORD *)this[5] + 34);
    if ( v8 )
    {
      v8 = (HWND)*((_QWORD *)v8 + 4);
    }
    if ( !v8 )
    {
      v8 = (HWND)this[2];
    }
    PostMessageW(v8, g_nMBPopupOpen, v4, v7 | ((unsigned __int64)a4 << 16));
  }
}
