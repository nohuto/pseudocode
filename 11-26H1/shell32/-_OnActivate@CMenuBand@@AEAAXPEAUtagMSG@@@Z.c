/*
 * XREFs of ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z @ 0x1800D38E0
 * Callers:
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z @ 0x1800D2210 (-TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z.c)
 * Callees:
 *     ?_CancelMode@CMenuBand@@AEAAXK@Z @ 0x1800D26AC (-_CancelMode@CMenuBand@@AEAAXK@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800D3B40 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x1800D3C3C (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     ?Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1800D3CB0 (-Exec@CMenuBand@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x1800D4598 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z @ 0x1800D464C (-HasWindowTopmostOwner@@YAHPEAUHWND__@@@Z.c)
 *     ?RetakeCapture@CMBMsgFilter@@QEAAXXZ @ 0x180556A24 (-RetakeCapture@CMBMsgFilter@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMenuBand::_OnActivate(CMenuBandState **this, struct tagMSG *a2)
{
  struct CMBMsgFilter *MessageFilter; // rdi
  CMenuBandState *v5; // rcx
  int v6; // r8d
  CMenuBandState *v7; // rcx
  int v8; // edx
  unsigned int v9; // r8d
  HWND WorkerWindow; // rax
  HWND v11; // r14
  HWND lParam; // rdi
  HWND v13; // rsi
  const struct _GUID *v14; // r8
  int v15; // eax
  CMenuBandState *v16; // rcx

  MessageFilter = GetMessageFilter();
  if ( LOWORD(a2->wParam) )
  {
    if ( LOWORD(a2->wParam) == 1 || LOWORD(a2->wParam) == 2 && this[34] )
    {
      WorkerWindow = CMenuBandState::GetWorkerWindow(this[34], 0LL);
      v11 = WorkerWindow;
      if ( WorkerWindow && !(unsigned int)HasWindowTopmostOwner(WorkerWindow) && ((_DWORD)this[42] & 0x1000) == 0 )
        SetWindowPos(v11, (HWND)0xFFFFFFFFFFFFFFFELL, 0, 0, 0, 0, 0x13u);
      CMBMsgFilter::SetContext(MessageFilter, this, 1);
      CMenuBand::Exec((CMenuBand *)(this + 5), &CLSID_MenuBand, 0x17u, 1u, 0LL, 0LL);
      if ( *((_QWORD *)this[34] + 8) == *((_QWORD *)MessageFilter + 69) )
        *((_DWORD *)MessageFilter + 130) |= 0x10u;
      if ( ((_BYTE)this[42] & 2) != 0 )
        CMBMsgFilter::RetakeCapture(MessageFilter);
      *((_QWORD *)MessageFilter + 67) = this;
    }
  }
  else
  {
    if ( *((CMenuBandState ***)MessageFilter + 67) == this )
      *((_QWORD *)MessageFilter + 67) = 0LL;
    v5 = this[34];
    if ( v5 )
    {
      if ( *((_QWORD *)v5 + 8) == *((_QWORD *)MessageFilter + 69) )
        *((_DWORD *)MessageFilter + 130) &= ~0x10u;
      lParam = (HWND)a2->lParam;
      v13 = CMenuBandState::GetWorkerWindow(this[34], 0LL);
      if ( lParam != v13 )
      {
        do
        {
          if ( !lParam )
            break;
          lParam = GetParent(lParam);
        }
        while ( lParam != v13 );
        if ( v13 != lParam )
        {
          v15 = *((_DWORD *)this + 84);
          if ( (v15 & 2) != 0 && (v15 & 0x1000) == 0 )
          {
            if ( (v15 & 0x10) != 0 )
            {
              v16 = this[40];
              if ( !v16 )
                v16 = this[39];
              (*(void (__fastcall **)(CMenuBandState *, __int64))(*(_QWORD *)v16 + 72LL))(v16, 1LL);
            }
            CMenuBand::_CancelMode((struct IUnknown **)this, 1u, v14);
          }
        }
      }
    }
  }
  v6 = *((_DWORD *)this + 84);
  if ( (v6 & 0x10000) == 0 )
  {
    v7 = this[25];
    if ( v7 )
    {
      v8 = v6 | 0x8000;
      v9 = v6 & 0xFFFF7FFF;
      if ( LOWORD(a2->wParam) )
        v9 = v8;
      *((_DWORD *)this + 84) = v9;
      RedrawWindow(*((HWND *)v7 + 2), 0LL, 0LL, 5u);
    }
  }
}
