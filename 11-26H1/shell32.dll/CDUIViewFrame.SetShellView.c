/*
 * XREFs of ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_ConnectShellView@CDUIViewFrame@@AEAAXXZ
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ
 *     ?_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ
 *     ?Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z
 *     ?Destroy@CDUIView@@QEAAJXZ
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDUIViewFrame::SetShellView(__int64 a1, IUnknown *a2, HWND a3, IUnknown *a4, char a5)
{
  int v8; // r14d
  __int64 *v9; // rdi
  void *v10; // rcx
  struct DirectUI::Element *ListviewHostElement; // rsi
  HWND *v12; // rcx
  struct IFolderView2 *v15; // [rsp+48h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-28h] BYREF
  __int64 v17; // [rsp+58h] [rbp-20h]
  unsigned int v18; // [rsp+60h] [rbp-18h] BYREF

  DisableAnimations();
  v17 = *(_QWORD *)(a1 + 112);
  v18 = 0;
  DirectUI::Element::StartDefer(v17, (__int64)&v18);
  v8 = 0;
  v9 = (__int64 *)(a1 + 136);
  if ( *(_QWORD *)(a1 + 136) && *(IUnknown **)(a1 + 120) == a2 && *(_DWORD *)(a1 + 296) )
  {
    goto LABEL_20;
  }
  if ( *(IUnknown **)(a1 + 120) != a2 )
  {
    *(_QWORD *)(a1 + 288) = 0LL;
    *(_DWORD *)(a1 + 296) = 0;
    v15 = 0LL;
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IFolderView2 **))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
           &v15) < 0 )
    {
      ppvOut = 0LL;
      if ( IUnknown_QueryService(
             a2,
             (const GUID *const)&SID_DefView,
             &GUID_00000000_0000_0000_c000_000000000046,
             &ppvOut) < 0 )
      {
        *(_DWORD *)(a1 + 288) = 1;
        goto LABEL_7;
      }
      v10 = ppvOut;
    }
    else
    {
      LODWORD(ppvOut) = 0;
      if ( ((int (__fastcall *)(struct IFolderView2 *, void **))v15->lpVtbl->GetCurrentViewMode)(v15, &ppvOut) >= 0
        && ((unsigned __int8)ppvOut & 1) == 0 )
      {
        *(_DWORD *)(a1 + 288) = 1;
      }
      v10 = v15;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
LABEL_7:
    DUI_WalkIUnknownElements(
      *(struct DirectUI::Element **)(a1 + 112),
      (void (__fastcall *)(char *, __int64))DUI_SendNavigateAwayToUnknown,
      0LL);
  }
  CDUIViewFrame::_DisconnectShellView((CDUIViewFrame *)(a1 - 16));
  *(_QWORD *)(a1 + 128) = a3;
  IUnknown_Set((IUnknown **)(a1 + 120), a2);
  CDUIViewFrame::_ConnectShellView((CDUIViewFrame *)(a1 - 16));
  CDUIViewFrame::_UpdateNamespaceID((CDUIViewFrame *)(a1 - 16));
  if ( !*(_DWORD *)(a1 + 284) || *(_DWORD *)(a1 + 296) && *(_QWORD *)(a1 + 136) || (a5 & 1) != 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 312), a4);
  }
  else
  {
    DUI_WalkIUnknownElements(
      *(struct DirectUI::Element **)(a1 + 112),
      (void (__fastcall *)(char *, __int64))DUI_SetSiteOnUnknown,
      0LL);
    IUnknown_Set((IUnknown **)(a1 - 8), a4);
    SafeRelease<IUpdatableItemSet>((IUnknown *)(a1 + 312));
    DUI_WalkIUnknownElements(
      *(struct DirectUI::Element **)(a1 + 112),
      (void (__fastcall *)(char *, __int64))DUI_SetSiteOnUnknown,
      (a1 + 16) & -(__int64)(a1 != 16));
    SetWindowPos(a3, 0LL, 0, 0, 0, 0, 0x94u);
    ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)(a1 - 16));
    if ( ListviewHostElement )
    {
      v12 = (HWND *)*v9;
      if ( *v9 )
      {
        CDUIView::Destroy(v12);
        *v9 = 0LL;
      }
      v8 = CDUIView::Create((__int64)v12, a3, ListviewHostElement, 0LL, (struct DirectUI::Element **)(a1 + 136));
      if ( v8 >= 0 )
      {
        DirectUI::Element::SetLayoutPos(*v9, 4LL);
        DirectUI::Element::SetID(*v9, (__int64)L"listview");
        v8 = DirectUI::Element::Add((__int64)ListviewHostElement, *v9);
      }
      v15 = 0LL;
      if ( (***(int (__fastcall ****)(_QWORD, GUID *, struct IFolderView2 **))(a1 + 120))(
             *(_QWORD *)(a1 + 120),
             &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
             &v15) >= 0 )
      {
        DUI_ApplyLayoutStateToView(v15, ListviewHostElement);
        ((void (__fastcall *)(struct IFolderView2 *))v15->lpVtbl->Release)(v15);
      }
    }
    *(_DWORD *)(a1 + 296) = 1;
  }
  SetWindowTextW(a3, L"ShellView");
LABEL_20:
  if ( v18 )
  {
    DirectUI::Element::EndDefer(v17, v18);
    v18 = 0;
  }
  EnableAnimations();
  if ( v18 )
  {
    DirectUI::Element::EndDefer(v17, v18);
  }
  return (unsigned int)v8;
}
