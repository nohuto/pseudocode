/*
 * XREFs of ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x18005E280
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x18005DF30 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x18053A980 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18005E500 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18053B668 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x18053C304 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x18053C694 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 */

__int64 __fastcall CMenuBand::_ProcessMenuPaneMessages(CMenuBand *this, const struct tagMSG *a2)
{
  UINT message; // eax
  bool v6; // zf
  int v7; // ecx
  unsigned int v8; // esi
  char *v9; // rcx
  __int64 v10; // r9
  __int64 v11; // rcx
  void *v12; // [rsp+40h] [rbp-48h] BYREF
  BOOL v13; // [rsp+48h] [rbp-40h] BYREF
  int wParam; // [rsp+50h] [rbp-38h]

  message = a2->message;
  if ( message == g_nMBPopupOpen )
  {
    CMenuBand::QueryService(
      (CMenuBand *)((char *)this + 48),
      (const struct _GUID *)&SID_SMenuBandBottom,
      &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
      &v12);
    if ( !v12 )
      return 1LL;
    v6 = LOWORD(a2->lParam) == 0;
    v7 = WORD1(a2->lParam);
    wParam = a2->wParam;
    v8 = !v6;
    LOWORD(v13) = 3;
    if ( v7 )
      v8 |= 2u;
    (*(void (__fastcall **)(void *, GUID *, __int64, _QWORD, BOOL *, _QWORD))(*(_QWORD *)v12 + 32LL))(
      v12,
      &CLSID_MenuBand,
      6LL,
      v8,
      &v13,
      0LL);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
  }
  else if ( message == g_nMBDragCancel )
  {
    if ( this )
      v9 = (char *)this + 40;
    else
      v9 = 0LL;
    IUnknown_QueryServiceExec(v9, &SID_SMenuBandBottom, &CLSID_MenuBand, 22LL, 0, 0LL, 0LL);
  }
  else
  {
    if ( message == g_nMBOpenChevronMenu )
    {
      v10 = *((unsigned int *)this + 23);
      v11 = *((_QWORD *)this + 1);
      wParam = a2->wParam;
      LOWORD(v13) = 3;
      IUnknown_Exec(v11, &IID_IDeskBand, 3LL, v10, &v13, 0LL);
      *((_DWORD *)this + 84) &= ~0x4000000u;
      CMenuBand::_OnExpandChange(this, 2u);
      return 1LL;
    }
    if ( message != g_nMBFullCancel )
      return 1LL;
    CMenuBand::_SubMenuOnSelect(this, 2u);
    CMenuBand::_CancelMode(this, 1u);
  }
  return 0LL;
}
