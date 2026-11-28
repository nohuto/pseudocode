/*
 * XREFs of ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z @ 0x1800D201C
 * Callers:
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x1801B6870 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x1800D0878 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x1800D26AC (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x1800D26F4 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800D2790 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::_ProcessMenuPaneMessages(
        CMenuBand *this,
        const struct tagMSG *a2,
        const struct _GUID *a3)
{
  UINT message; // eax
  struct IUnknown *v6; // rcx
  __int16 lParam; // ax
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // rcx
  void *v12; // [rsp+40h] [rbp-30h] BYREF
  __int128 v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+58h] [rbp-18h]

  message = a2->message;
  if ( message == g_nMBPopupOpen )
  {
    v12 = 0LL;
    CMenuBand::QueryService(
      (CMenuBand *)((char *)this + 48),
      (const struct _GUID *)&SID_SMenuBandBottom,
      &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
      &v12);
    if ( v12 )
    {
      v14 = 0LL;
      v13 = 0LL;
      DWORD2(v13) = a2->wParam;
      lParam = a2->lParam;
      LOWORD(v13) = 3;
      v9 = lParam != 0;
      if ( WORD1(a2->lParam) )
        v9 = (unsigned int)(lParam != 0) + 2;
      (*(void (__fastcall **)(void *, GUID *, __int64, __int64, __int128 *, _QWORD))(*(_QWORD *)v12 + 32LL))(
        v12,
        &CLSID_MenuBand,
        6LL,
        v9,
        &v13,
        0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
      return 0LL;
    }
  }
  else
  {
    if ( message == g_nMBDragCancel )
    {
      IUnknown_QueryServiceExec(
        ((unsigned __int64)this + 40) & -(__int64)(this != 0LL),
        &SID_SMenuBandBottom,
        &CLSID_MenuBand,
        22LL,
        0,
        0LL,
        0LL);
      return 0LL;
    }
    if ( message == g_nMBOpenChevronMenu )
    {
      v10 = *((unsigned int *)this + 23);
      v11 = *((_QWORD *)this + 1);
      v14 = 0LL;
      v13 = 0LL;
      DWORD2(v13) = a2->wParam;
      LOWORD(v13) = 3;
      IUnknown_Exec(v11, &IID_IDeskBand, 3LL, v10, &v13, 0LL);
      *((_DWORD *)this + 84) &= ~0x4000000u;
      CMenuBand::_OnExpandChange(this, 2u);
    }
    else if ( message == g_nMBFullCancel )
    {
      v6 = (struct IUnknown *)*((_QWORD *)this + 40);
      if ( !v6 )
        v6 = (struct IUnknown *)*((_QWORD *)this + 39);
      IUnknown_OnSelect(v6, 2u, a3);
      CMenuBand::_CancelMode(this, 1u);
      return 0LL;
    }
  }
  return 1LL;
}
