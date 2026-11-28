/*
 * XREFs of ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x1800D2210
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z @ 0x1800D0878 (-_OnExpandChange@CMenuBand@@AEAAXK@Z.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x1800D26AC (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x1800D26F4 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800D2790 (-QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x1800D38E0 (-_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z.c)
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z @ 0x1801B6870 (-IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z @ 0x180241710 (-UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z @ 0x1805656F8 (-PostPopup@CMenuToolbarBase@@QEAAXHHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuBand::TranslateMenuMessage(CMenuBand *this, struct tagMSG *a2, const struct _GUID *a3)
{
  CMenuBand *v3; // r15
  unsigned int v7; // r14d
  __int64 v8; // rax
  UINT message; // eax
  struct IUnknown *v10; // rcx
  int v12; // eax
  __int16 v13; // ax
  __int64 v14; // r9
  __int64 v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  int v19; // ecx
  WPARAM wParam_low; // r8
  __int64 v21; // rcx
  CMenuToolbarBase *v22; // rcx
  LPARAM lParam; // [rsp+40h] [rbp-40h] BYREF
  tagMSG Msg; // [rsp+48h] [rbp-38h] BYREF

  ++*((_DWORD *)this - 10);
  v3 = (CMenuBand *)((char *)this - 104);
  v7 = 1;
  switch ( a2->message )
  {
    case 6u:
      CMenuBand::_OnActivate(v3, a2);
      break;
    case 0x106u:
      v12 = *((_DWORD *)this + 58);
      if ( (v12 & 0x2000) != 0 )
      {
        *((_DWORD *)this + 58) = v12 & 0xFFFFDFFF;
        break;
      }
      wParam_low = LOWORD(a2->wParam);
      if ( (_WORD)wParam_low == 32 )
      {
        *((_DWORD *)this + 58) = v12 | 0x20;
      }
      else if ( (v12 & 0x10) == 0 )
      {
        v21 = *((_QWORD *)this + 12);
        LODWORD(lParam) = 0;
        if ( v21 )
        {
          *((_QWORD *)this + 16) = v21;
          if ( (unsigned int)SendMessageW(*(HWND *)(v21 + 16), 0x45Au, wParam_low, (LPARAM)&lParam) )
          {
            CMenuBand::UIActivateIO((CMenuBand *)((char *)this - 80), 1, 0LL);
            v22 = (CMenuToolbarBase *)*((_QWORD *)this + 16);
            if ( v22 )
              CMenuToolbarBase::PostPopup(v22, lParam, 1, 1);
            goto LABEL_17;
          }
        }
      }
      *((_DWORD *)this + 58) &= ~0x2000u;
      break;
    case 0x112u:
      v19 = *((_DWORD *)this + 58);
      if ( (v19 & 2) == 0 && (a2->wParam & 0xFFF0) == 0xF100 )
      {
        if ( (v19 & 0x20) != 0 )
        {
          *((_DWORD *)this + 58) = v19 & 0xFFFFFFDF;
          break;
        }
        if ( (v19 & 0x20000) == 0 )
          break;
        CMenuBand::UIActivateIO((CMenuBand *)((char *)this - 80), 1, 0LL);
        while ( (*((_BYTE *)this + 232) & 2) != 0 )
        {
          memset(&Msg, 0, sizeof(Msg));
          if ( GetMessageW(&Msg, 0LL, 0, 0) && CMenuBand::IsMenuMessage(this, &Msg) )
          {
            TranslateMessage(&Msg);
            DispatchMessageW(&Msg);
          }
        }
        *(_QWORD *)&a3->Data1 = 0LL;
        goto LABEL_17;
      }
      break;
    case 0x117u:
      if ( (*((_BYTE *)this + 232) & 0x10) != 0 )
      {
        v18 = *((_QWORD *)this + 16);
        if ( v18 )
          a2->lParam = (unsigned __int16)SendMessageW(*(HWND *)(v18 + 16), 0x419u, *((int *)this + 10), 0LL) | ((unsigned __int64)WORD1(a2->lParam) << 16);
      }
      break;
    case 0x128u:
      v17 = *((_QWORD *)this + 21);
      if ( v17 && WORD1(a2->wParam) == 2 )
        *(_DWORD *)(v17 + 12) = LOWORD(a2->wParam) == 2;
      break;
    default:
      if ( a2->message == g_nMBActivate )
        CMenuBand::_OnActivate(v3, a2);
      v8 = *((_QWORD *)this + 21);
      if ( v8 && *(_QWORD *)(v8 + 32) )
      {
        message = a2->message;
        if ( message == g_nMBPopupOpen )
        {
          lParam = 0LL;
          CMenuBand::QueryService(
            (CMenuBand *)((char *)this - 56),
            (const struct _GUID *)&SID_SMenuBandBottom,
            &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
            (void **)&lParam);
          if ( !lParam )
            break;
          memset(&Msg, 0, 24);
          Msg.message = a2->wParam;
          v13 = a2->lParam;
          LOWORD(Msg.hwnd) = 3;
          v14 = v13 != 0;
          if ( WORD1(a2->lParam) )
            v14 = (unsigned int)(v13 != 0) + 2;
          (*(void (__fastcall **)(LPARAM, GUID *, __int64, __int64, tagMSG *, _QWORD))(*(_QWORD *)lParam + 32LL))(
            lParam,
            &CLSID_MenuBand,
            6LL,
            v14,
            &Msg,
            0LL);
          (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
          goto LABEL_17;
        }
        if ( message == g_nMBDragCancel )
        {
          IUnknown_QueryServiceExec(
            ((unsigned __int64)this - 64) & -(__int64)(v3 != 0LL),
            &SID_SMenuBandBottom,
            &CLSID_MenuBand,
            22LL,
            0,
            0LL,
            0LL);
LABEL_17:
          v7 = 0;
          break;
        }
        if ( message == g_nMBOpenChevronMenu )
        {
          v15 = *((unsigned int *)this - 3);
          v16 = *((_QWORD *)this - 12);
          memset(&Msg, 0, 24);
          Msg.message = a2->wParam;
          LOWORD(Msg.hwnd) = 3;
          IUnknown_Exec(v16, &IID_IDeskBand, 3LL, v15, &Msg, 0LL);
          *((_DWORD *)this + 58) &= ~0x4000000u;
          CMenuBand::_OnExpandChange(v3, 2u);
          break;
        }
        if ( message == g_nMBFullCancel )
        {
          v10 = (struct IUnknown *)*((_QWORD *)this + 27);
          if ( !v10 )
            v10 = (struct IUnknown *)*((_QWORD *)this + 26);
          IUnknown_OnSelect(v10, 2u, a3);
          CMenuBand::_CancelMode(v3, 1u);
          goto LABEL_17;
        }
      }
      break;
  }
  if ( (int)--*((_DWORD *)this - 10) <= 0 && v3 )
    (*(void (__fastcall **)(CMenuBand *, __int64))(*(_QWORD *)v3 + 40LL))(v3, 1LL);
  return v7;
}
