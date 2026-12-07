/*
 * XREFs of ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z
 *     ?_OnExpandChange@CMenuBand@@AEAAXK@Z
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z
 *     ?PostPopup@CMenuToolbarBase@@QEAAXHHH@Z
 *     ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 *     ?UIActivateIO@CMenuBand@@UEAAJHPEAUtagMSG@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMenuBand::TranslateMenuMessage(CMenuBand *this, struct tagMSG *a2, const struct _GUID *a3)
{
  CMenuBandState **v3; // r15
  unsigned int v7; // r14d
  __int64 v8; // rax
  UINT message; // eax
  struct IUnknown *v10; // rcx
  const struct _GUID *v11; // r8
  int v13; // eax
  __int16 v14; // ax
  __int64 v15; // r9
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // ecx
  WPARAM wParam_low; // r8
  __int64 v22; // rcx
  CMenuBand **v23; // rcx
  __int64 v24; // [rsp+20h] [rbp-60h]
  LPARAM lParam; // [rsp+40h] [rbp-40h] BYREF
  tagMSG Msg; // [rsp+48h] [rbp-38h] BYREF

  ++*((_DWORD *)this - 10);
  v3 = (CMenuBandState **)((char *)this - 104);
  v7 = 1;
  switch ( a2->message )
  {
    case 6u:
      CMenuBand::_OnActivate(v3, a2);
      break;
    case 0x106u:
      v13 = *((_DWORD *)this + 58);
      if ( (v13 & 0x2000) != 0 )
      {
        *((_DWORD *)this + 58) = v13 & 0xFFFFDFFF;
        break;
      }
      wParam_low = LOWORD(a2->wParam);
      if ( (_WORD)wParam_low == 32 )
      {
        *((_DWORD *)this + 58) = v13 | 0x20;
      }
      else if ( (v13 & 0x10) == 0 )
      {
        v22 = *((_QWORD *)this + 12);
        LODWORD(lParam) = 0;
        if ( v22 )
        {
          *((_QWORD *)this + 16) = v22;
          if ( (unsigned int)SendMessageW(*(HWND *)(v22 + 16), 0x45Au, wParam_low, (LPARAM)&lParam) )
          {
            CMenuBand::UIActivateIO((CMenuBand *)((char *)this - 80), 1, 0LL);
            v23 = (CMenuBand **)*((_QWORD *)this + 16);
            if ( v23 )
            {
              CMenuToolbarBase::PostPopup(v23, lParam, (const struct _GUID *)1, 1u);
            }
            goto LABEL_17;
          }
        }
      }
      *((_DWORD *)this + 58) &= ~0x2000u;
      break;
    case 0x112u:
      v20 = *((_DWORD *)this + 58);
      if ( (v20 & 2) == 0 && (a2->wParam & 0xFFF0) == 0xF100 )
      {
        if ( (v20 & 0x20) != 0 )
        {
          *((_DWORD *)this + 58) = v20 & 0xFFFFFFDF;
          break;
        }
        if ( (v20 & 0x20000) == 0 )
        {
          break;
        }
        CMenuBand::UIActivateIO((CMenuBand *)((char *)this - 80), 1, 0LL);
        while ( (*((_BYTE *)this + 232) & 2) != 0 )
        {
          memset(&Msg, 0, sizeof(Msg));
          if ( GetMessageW(&Msg, 0LL, 0, 0) && (unsigned int)CMenuBand::IsMenuMessage(this, &Msg) )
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
        v19 = *((_QWORD *)this + 16);
        if ( v19 )
        {
          a2->lParam = (unsigned __int16)SendMessageW(*(HWND *)(v19 + 16), 0x419u, *((int *)this + 10), 0LL) | ((unsigned __int64)WORD1(a2->lParam) << 16);
        }
      }
      break;
    case 0x128u:
      v18 = *((_QWORD *)this + 21);
      if ( v18 && WORD1(a2->wParam) == 2 )
      {
        *(_DWORD *)(v18 + 12) = LOWORD(a2->wParam) == 2;
      }
      break;
    default:
      if ( a2->message == g_nMBActivate )
      {
        CMenuBand::_OnActivate(v3, a2);
      }
      v8 = *((_QWORD *)this + 21);
      if ( v8 && *(_QWORD *)(v8 + 32) )
      {
        message = a2->message;
        if ( message == g_nMBPopupOpen )
        {
          lParam = 0LL;
          CMenuBand::QueryService(
            (CMenuBand *)((char *)this - 56),
            (struct _GUID *)&SID_SMenuBandBottom,
            &GUID_b722bccb_4e68_101b_a2bc_00aa00404770,
            (void **)&lParam);
          if ( !lParam )
          {
            break;
          }
          memset(&Msg, 0, 24);
          Msg.message = a2->wParam;
          v14 = a2->lParam;
          LOWORD(Msg.hwnd) = 3;
          v15 = v14 != 0;
          if ( WORD1(a2->lParam) )
          {
            v15 = (unsigned int)(v14 != 0) + 2;
          }
          (*(void (__fastcall **)(LPARAM, GUID *, __int64, __int64, tagMSG *, _QWORD))(*(_QWORD *)lParam + 32LL))(
            lParam,
            &CLSID_MenuBand,
            6LL,
            v15,
            &Msg,
            0LL);
          (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
          goto LABEL_17;
        }
        if ( message == g_nMBDragCancel )
        {
          LODWORD(v24) = 0;
          IUnknown_QueryServiceExec(
            ((unsigned __int64)this - 64) & -(__int64)(v3 != 0LL),
            (__int64)&SID_SMenuBandBottom,
            (__int64)&CLSID_MenuBand,
            22LL,
            v24,
            0LL,
            0LL);
LABEL_17:
          v7 = 0;
          break;
        }
        if ( message == g_nMBOpenChevronMenu )
        {
          v16 = *((unsigned int *)this - 3);
          v17 = *((_QWORD *)this - 12);
          memset(&Msg, 0, 24);
          Msg.message = a2->wParam;
          LOWORD(Msg.hwnd) = 3;
          IUnknown_Exec(v17, (__int64)&IID_IDeskBand, 3LL, v16, (__int64)&Msg, 0LL);
          *((_DWORD *)this + 58) &= ~0x4000000u;
          CMenuBand::_OnExpandChange((CMenuBand *)v3, 2u);
          break;
        }
        if ( message == g_nMBFullCancel )
        {
          v10 = (struct IUnknown *)*((_QWORD *)this + 27);
          if ( !v10 )
          {
            v10 = (struct IUnknown *)*((_QWORD *)this + 26);
          }
          IUnknown_OnSelect(v10, 2u, a3);
          CMenuBand::_CancelMode((struct IUnknown **)v3, 1u, v11);
          goto LABEL_17;
        }
      }
      break;
  }
  if ( (int)--*((_DWORD *)this - 10) <= 0 && v3 )
  {
    (*((void (__fastcall **)(CMenuBandState **, __int64))*v3 + 5))(v3, 1LL);
  }
  return v7;
}
