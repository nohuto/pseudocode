/*
 * XREFs of ?SetShellView@CDUIViewFrame@@UEAAJPEAUIShellView@@PEAUHWND__@@PEAUIUnknown@@W4SETVIEWFLAGS@@@Z @ 0x1800678A0
 * Callers:
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180067FD0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ @ 0x1800669EC (-_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ.c)
 *     ?_ConnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x180067CA8 (-_ConnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_DisconnectShellView@CDUIViewFrame@@AEAAXXZ @ 0x180067D68 (-_DisconnectShellView@CDUIViewFrame@@AEAAXXZ.c)
 *     ?_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ @ 0x1800686E0 (-_GetListviewHostElement@CDUIViewFrame@@AEAAPEAVElement@DirectUI@@XZ.c)
 *     ?GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z @ 0x180081E30 (-GetStatus@CDefView@@UEAAJPEAW4DEFVIEWSTATUS@@@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180086630 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z @ 0x18008815C (-DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800974C0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x1800BD230 (-Create@CDUIView@@SAJIPEAUHWND__@@PEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::SetShellView(__int64 a1, CDefView *a2, HWND a3, IUnknown *a4, char a5)
{
  DirectUI::Element **v8; // r15
  int v9; // r12d
  IUnknown **v10; // rdi
  int (*v11)(CDefView *__hidden, const struct _GUID *, void **); // rbx
  int Interface; // eax
  HRESULT (__stdcall *GetCurrentViewMode)(IFolderView2 *, UINT *); // rdi
  int Status; // eax
  void *v15; // rdi
  __int64 v16; // r8
  struct DirectUI::Element *ListviewHostElement; // r14
  DirectUI::Element *v18; // rcx
  struct IFolderView2 *v21; // [rsp+48h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-28h] BYREF
  DirectUI::Element *v23; // [rsp+58h] [rbp-20h] BYREF
  unsigned int v24; // [rsp+60h] [rbp-18h] BYREF

  DisableAnimations();
  v23 = *(DirectUI::Element **)(a1 + 104);
  v24 = 0;
  DirectUI::Element::StartDefer(v23, &v24);
  v8 = (DirectUI::Element **)(a1 + 128);
  v9 = 0;
  if ( *(_QWORD *)(a1 + 128) && *(CDefView **)(a1 + 112) == a2 && *(_DWORD *)(a1 + 288) )
    goto LABEL_28;
  v10 = (IUnknown **)(a1 + 112);
  if ( *(CDefView **)(a1 + 112) != a2 )
  {
    *(_QWORD *)(a1 + 280) = 0LL;
    *(_DWORD *)(a1 + 288) = 0;
    v11 = **(int (***)(CDefView *__hidden, const struct _GUID *, void **))a2;
    if ( v11 == CDefView::QueryInterface )
      Interface = CDefView::QueryInterface(a2, &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48, (void **)&v21);
    else
      Interface = ((__int64 (__fastcall *)(CDefView *, GUID *, struct IFolderView2 **))v11)(
                    a2,
                    &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
                    &v21);
    if ( Interface < 0 )
    {
      if ( IUnknown_QueryService(
             (IUnknown *)a2,
             (const GUID *const)&SID_DefView,
             &GUID_00000000_0000_0000_c000_000000000046,
             &ppvOut) < 0 )
      {
        *(_DWORD *)(a1 + 280) = 1;
        goto LABEL_13;
      }
      v15 = ppvOut;
    }
    else
    {
      GetCurrentViewMode = v21->lpVtbl->GetCurrentViewMode;
      if ( (char *)GetCurrentViewMode == (char *)CDefView::GetStatus )
        Status = CDefView::GetStatus((CDefView *)v21, (enum DEFVIEWSTATUS *)&ppvOut);
      else
        Status = ((__int64 (__fastcall *)(struct IFolderView2 *, void **))GetCurrentViewMode)(v21, &ppvOut);
      if ( Status >= 0 && ((unsigned __int8)ppvOut & 1) == 0 )
        *(_DWORD *)(a1 + 280) = 1;
      v15 = v21;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
    v10 = (IUnknown **)(a1 + 112);
LABEL_13:
    DUI_WalkIUnknownElements(
      *(struct DirectUI::Element **)(a1 + 104),
      (void (*)(struct IUnknown *, __int64))DUI_SendNavigateAwayToUnknown,
      0LL);
  }
  CDUIViewFrame::_DisconnectShellView((CDUIViewFrame *)(a1 - 16));
  *(_QWORD *)(a1 + 120) = a3;
  IUnknown_Set(v10, (IUnknown *)a2);
  CDUIViewFrame::_ConnectShellView((CDUIViewFrame *)(a1 - 16));
  CDUIViewFrame::_UpdateNamespaceID((CDUIViewFrame *)(a1 - 16));
  if ( !*(_DWORD *)(a1 + 276) || *(_DWORD *)(a1 + 288) && *v8 || (a5 & 1) != 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 304), a4);
  }
  else
  {
    DUI_WalkIUnknownElements(
      *(struct DirectUI::Element **)(a1 + 104),
      (void (*)(struct IUnknown *, __int64))DUI_SetSiteOnUnknown,
      0LL);
    IUnknown_Set((IUnknown **)(a1 - 8), a4);
    SafeRelease<IUnknown>(a1 + 304);
    v16 = a1 + 8;
    if ( a1 == 16 )
      v16 = 0LL;
    DUI_WalkIUnknownElements(
      *(struct DirectUI::Element **)(a1 + 104),
      (void (*)(struct IUnknown *, __int64))DUI_SetSiteOnUnknown,
      v16);
    SetWindowPos(a3, 0LL, 0, 0, 0, 0, 0x94u);
    ListviewHostElement = CDUIViewFrame::_GetListviewHostElement((CDUIViewFrame *)(a1 - 16));
    if ( ListviewHostElement )
    {
      v18 = *v8;
      if ( *v8 )
      {
        DirectUI::Element::Destroy(v18, 1);
        *v8 = 0LL;
      }
      v9 = CDUIView::Create((unsigned int)v18, a3, ListviewHostElement, 0LL, (struct DirectUI::Element **)(a1 + 128));
      if ( v9 >= 0 )
      {
        DirectUI::Element::SetLayoutPos(*v8, 4);
        DirectUI::Element::SetID(*v8, L"listview");
        v9 = DirectUI::Element::Add(ListviewHostElement, *v8);
      }
      if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IFolderView2 **))(*v10)->lpVtbl->QueryInterface)(
             *v10,
             &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
             &v21) >= 0 )
      {
        DUI_ApplyLayoutStateToView(v21, ListviewHostElement);
        ((void (__fastcall *)(struct IFolderView2 *))v21->lpVtbl->Release)(v21);
      }
    }
    *(_DWORD *)(a1 + 288) = 1;
  }
  SetWindowTextW(a3, L"ShellView");
LABEL_28:
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v23);
  EnableAnimations();
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v23);
  return (unsigned int)v9;
}
