/*
 * XREFs of ?GetMsgFilterCB@CMenuBand@@QEAA_JPEAUtagMSG@@H@Z @ 0x180539C50
 * Callers:
 *     ?GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z @ 0x18053A020 (-GetMsgHook@CMBMsgFilter@@SA_JH_K_J@Z.c)
 *     ?_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z @ 0x18053B6B0 (-_DismissMenu@CMBMsgFilter@@QEAAXPEAUHWND__@@H@Z.c)
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x18053C010 (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x18005D42C (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?_CanAutoExpand@CMenuBand@@AEAAHXZ @ 0x18005EB94 (-_CanAutoExpand@CMenuBand@@AEAAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?HideTooltip@CMenuBandState@@QEAAXH@Z @ 0x18053A6B8 (-HideTooltip@CMenuBandState@@QEAAXH@Z.c)
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x18053B668 (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z @ 0x18053BE94 (-_HandleAccelerators@CMenuBand@@AEAAJPEAUtagMSG@@@Z.c)
 *     ?_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z @ 0x18053C4E4 (-_OnSysChar@CMenuBand@@AEAAJPEBUtagMSG@@H@Z.c)
 *     ?_SubMenuOnSelect@CMenuBand@@AEAAJK@Z @ 0x18053C694 (-_SubMenuOnSelect@CMenuBand@@AEAAJK@Z.c)
 *     ?_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z @ 0x18053C7BC (-_UIActivateIOAndHandleExpand@CMenuBand@@AEAAJHPEAUtagMSG@@H@Z.c)
 */

__int64 __fastcall CMenuBand::GetMsgFilterCB(CMenuBand *this, struct tagMSG *a2, int a3)
{
  int v3; // esi
  __int64 v7; // r15
  __int64 v8; // r15
  int v9; // eax
  __int64 v10; // r15
  unsigned int v11; // ecx
  UINT message; // eax
  UINT v13; // eax
  UINT v14; // eax
  UINT v15; // eax
  unsigned int v16; // ebx
  int v18; // ecx
  HWND Ancestor; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  UINT v23; // ecx
  CMenuBandState *v24; // rcx
  __int64 v25; // r15
  __int64 v26; // rdi

  v3 = 0;
  if ( a3 )
  {
    if ( (*((_BYTE *)this + 338) & 1) == 0 && a2->message == g_nMBPopupOpen )
    {
      v7 = *((_QWORD *)this + 29);
      if ( v7 )
        (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)v7 + 48LL))(
          *((_QWORD *)this + 29),
          LODWORD(a2->wParam),
          0LL);
    }
  }
  if ( (*((_BYTE *)this + 336) & 1) != 0
    && (*((_BYTE *)this + 304) & 0x20) != 0
    && a3
    && a2->message == 262
    && !(unsigned int)CMenuBand::_OnSysChar(this, a2, 1) )
  {
    a2->message = 0;
  }
  v8 = *((_QWORD *)this + 25);
  v9 = 0;
  if ( v8 )
    v9 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v8 + 56LL))(*((_QWORD *)this + 25));
  v10 = *((_QWORD *)this + 26);
  if ( v10 && !v9 )
    v9 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 56LL))(*((_QWORD *)this + 26));
  v11 = *((_DWORD *)this + 84);
  if ( (v11 & 0x10) == 0 && !v9 )
  {
    message = a2->message;
    if ( !message )
      return 0LL;
    v13 = message - 256;
    if ( !v13 )
      goto LABEL_26;
    v14 = v13 - 1;
    if ( !v14 )
      goto LABEL_42;
    v15 = v14 - 1;
    if ( !v15 )
    {
LABEL_34:
      v18 = HIWORD(v11) & 1;
      if ( !v18 && a2->message == 258 && a2->wParam == 32 )
      {
        CMenuBand::_UIActivateIOAndHandleExpand(this, 0, 0LL, 1);
        Ancestor = GetAncestor(a2->hwnd, 2u);
        PostMessageW(Ancestor, 0x106u, 0x20uLL, 0x20000000LL);
        return 0LL;
      }
      if ( v18 && a2->message == 258 && a2->wParam != 13 )
        CMenuBand::_HandleAccelerators(this, a2);
LABEL_42:
      if ( !*((_QWORD *)this + 29) )
      {
        v20 = *((_QWORD *)this + 27);
        if ( !v20 || (*(_BYTE *)(v20 + 122) & 1) != 0 )
          v20 = *((_QWORD *)this + 28);
        CMenuBand::SetTracked(this, (HWND *)v20);
      }
      if ( a2->wParam == 121 )
      {
        if ( GetKeyState(16) < 0 )
        {
          a2->message = 123;
          a2->lParam = -1LL;
          a2->wParam = *(_QWORD *)(*((_QWORD *)this + 29) + 16LL);
          return 0LL;
        }
        if ( (*((_BYTE *)this + 338) & 1) == 0 )
        {
          v21 = *((_QWORD *)this + 25);
          if ( v21 )
          {
            if ( (unsigned int)SendMessageW(*(HWND *)(v21 + 16), 0x447u, 0LL, 0LL) != -1 )
              v3 = -1;
            SendMessageW(*(HWND *)(*((_QWORD *)this + 25) + 16LL), 0x448u, v3, 0LL);
          }
          return 0LL;
        }
      }
      v22 = *((_QWORD *)this + 29);
      if ( v22 )
        a2->hwnd = *(HWND *)(v22 + 16);
      return 0LL;
    }
    if ( v15 == 2 )
    {
LABEL_26:
      if ( a3 && (a2->wParam == 27 || a2->wParam == 18) )
      {
        v16 = (a2->wParam == 27) + 1;
        if ( !(unsigned int)CMenuBand::_CanAutoExpand(this) || a2->wParam == 27 )
          CMenuBand::_CancelMode(this, v16);
        if ( (unsigned int)CMenuBand::_CanAutoExpand(this) )
          CMenuBand::_UIActivateIOAndHandleExpand(this, 0, 0LL, 0);
        *((_DWORD *)this + 84) |= 0x400000u;
        a2->message = 0;
        return 1LL;
      }
      goto LABEL_34;
    }
  }
  if ( a3 )
  {
    v23 = a2->message;
    if ( v23 == 16 )
    {
      CMenuBand::_CancelMode(this, 1u);
    }
    else if ( v23 - 512 > 0xE )
    {
      if ( v23 == g_nMBFullCancel )
      {
        CMenuBand::_SubMenuOnSelect(this, 2u);
        CMenuBand::_CancelMode(this, 1u);
        return 1LL;
      }
    }
    else
    {
      v24 = (CMenuBandState *)*((_QWORD *)this + 34);
      if ( v24 )
        CMenuBandState::HideTooltip(v24, 0);
      v25 = *((_QWORD *)this + 26);
      if ( v25 )
        (*(void (__fastcall **)(_QWORD, _QWORD, WPARAM, LPARAM))(*(_QWORD *)v25 + 40LL))(
          *((_QWORD *)this + 26),
          a2->message,
          a2->wParam,
          a2->lParam);
      v26 = *((_QWORD *)this + 25);
      if ( v26 )
        (*(void (__fastcall **)(__int64, _QWORD, WPARAM, LPARAM))(*(_QWORD *)v26 + 40LL))(
          v26,
          a2->message,
          a2->wParam,
          a2->lParam);
      a2->message = 0;
    }
  }
  return 0LL;
}
