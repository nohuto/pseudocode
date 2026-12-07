/*
 * XREFs of ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z
 * Callers:
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z
 * Callees:
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMenuBand::_ProcessMenuPaneMessages(
        CMenuBand *this,
        const struct tagMSG *a2,
        const struct _GUID *a3)
{
  UINT message; // eax
  struct IUnknown *v6; // rcx
  const struct _GUID *v7; // r8
  __int16 lParam; // ax
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // [rsp+20h] [rbp-50h]
  void *v14; // [rsp+40h] [rbp-30h] BYREF
  __int128 v15; // [rsp+48h] [rbp-28h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h]

  message = a2->message;
  if ( message == g_nMBPopupOpen )
  {
    v14 = 0LL;
    CMenuBand::QueryService(
      (CMenuBand *)((char *)this + 48),
      (struct _GUID *)&SID_SMenuBandBottom,
      &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
      &v14);
    if ( v14 )
    {
      v16 = 0LL;
      v15 = 0LL;
      DWORD2(v15) = a2->wParam;
      lParam = a2->lParam;
      LOWORD(v15) = 3;
      v10 = lParam != 0;
      if ( WORD1(a2->lParam) )
      {
        v10 = (unsigned int)(lParam != 0) + 2;
      }
      (*(void (__fastcall **)(void *, GUID *, __int64, __int64, __int128 *, _QWORD))(*(_QWORD *)v14 + 32LL))(
        v14,
        &CLSID_MenuBand,
        6LL,
        v10,
        &v15,
        0LL);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      return 0LL;
    }
  }
  else
  {
    if ( message == g_nMBDragCancel )
    {
      LODWORD(v13) = 0;
      IUnknown_QueryServiceExec(
        ((unsigned __int64)this + 40) & -(__int64)(this != 0LL),
        (__int64)&SID_SMenuBandBottom,
        (__int64)&CLSID_MenuBand,
        22LL,
        v13,
        0LL,
        0LL);
      return 0LL;
    }
    if ( message == g_nMBOpenChevronMenu )
    {
      v11 = *((unsigned int *)this + 23);
      v12 = *((_QWORD *)this + 1);
      v16 = 0LL;
      v15 = 0LL;
      DWORD2(v15) = a2->wParam;
      LOWORD(v15) = 3;
      IUnknown_Exec(v12, (__int64)&IID_IDeskBand, 3LL, v11, (__int64)&v15, 0LL);
      *((_DWORD *)this + 84) &= ~0x4000000u;
      CMenuBand::_OnExpandChange(this, 2u);
    }
    else if ( message == g_nMBFullCancel )
    {
      v6 = (struct IUnknown *)*((_QWORD *)this + 40);
      if ( !v6 )
      {
        v6 = (struct IUnknown *)*((_QWORD *)this + 39);
      }
      IUnknown_OnSelect(v6, 2u, a3);
      CMenuBand::_CancelMode((struct IUnknown **)this, 1u, v7);
      return 0LL;
    }
  }
  return 1LL;
}
