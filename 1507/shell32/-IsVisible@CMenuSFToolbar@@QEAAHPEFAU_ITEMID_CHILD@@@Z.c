/*
 * XREFs of ?IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z @ 0x18054B130
 * Callers:
 *     ?CallbackSM@CFlyoutMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x18054A0E0 (-CallbackSM@CFlyoutMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z.c)
 * Callees:
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18053D91C (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z @ 0x18053F288 (-_GetButtonFromPidl@CSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@PEAUTBBUTTONINFOW@@PEAHPEAPEFBU2@@Z.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x18053F890 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1805460D8 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?v_DPAIndexToTBIndex@CMenuSFToolbar@@MEAAHH@Z @ 0x18054EEE0 (-v_DPAIndexToTBIndex@CMenuSFToolbar@@MEAAHH@Z.c)
 */

_BOOL8 __fastcall CMenuSFToolbar::IsVisible(HWND *this, struct _ITEMID_CHILD *a2)
{
  BOOL v3; // ebx
  int v4; // eax
  unsigned int ButtonCmd; // eax
  struct IBDATA *v6; // rax
  int v8; // [rsp+50h] [rbp+18h] BYREF
  const struct _ITEMID_CHILD *v9; // [rsp+58h] [rbp+20h] BYREF

  v3 = 0;
  if ( (int)CSFToolbar::_GetButtonFromPidl((CSFToolbar *)this, a2, 0LL, &v8, &v9) >= 0 )
  {
    v4 = CMenuSFToolbar::v_DPAIndexToTBIndex((CMenuSFToolbar *)this, v8);
    ButtonCmd = GetButtonCmd(this[29], v4);
    v6 = CSFToolbar::_IDToPibData((CSFToolbar *)this, ButtonCmd, 0LL);
    if ( v6 )
    {
      v3 = (*((_DWORD *)v6 + 3) & 0x400) == 0;
      IBDATA::Release(v6);
    }
  }
  return v3;
}
