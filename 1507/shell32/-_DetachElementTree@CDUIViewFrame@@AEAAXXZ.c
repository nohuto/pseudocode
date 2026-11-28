/*
 * XREFs of ?_DetachElementTree@CDUIViewFrame@@AEAAXXZ @ 0x180068B10
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ @ 0x180067B90 (-DestroyFrameWindow@CDUIViewFrame@@UEAAJXZ.c)
 *     ?SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x180067FD0 (-SetLayoutDefinition@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180086630 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z @ 0x18008815C (-DUI_ApplyLayoutStateToView@@YAXPEAUIFolderView2@@PEAVElement@DirectUI@@@Z.c)
 *     ?DetachListview@CDUIView@@QEAAXXZ @ 0x180096100 (-DetachListview@CDUIView@@QEAAXXZ.c)
 *     ?DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z @ 0x1800974C0 (-DUI_WalkIUnknownElements@@YAXPEAVElement@DirectUI@@P6AXPEAUIUnknown@@_J@Z2@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA8E8 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CDUIViewFrame::_DetachElementTree(CDUIViewFrame *this)
{
  DirectUI::Element *v2; // rcx
  int (***v3)(CDefView *__hidden, const struct _GUID *, void **); // rdi
  int (*v4)(CDefView *__hidden, const struct _GUID *, void **); // rbx
  int v5; // eax
  CDUIView *v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rcx
  struct IFolderView2 *v9; // [rsp+20h] [rbp-28h] BYREF
  DirectUI::Element *v10; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v11; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 15) )
  {
    DisableAnimations();
    v2 = (DirectUI::Element *)*((_QWORD *)this + 15);
    v11 = 0;
    v10 = v2;
    DirectUI::Element::StartDefer(v2, &v11);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 15),
      (void (*)(struct IUnknown *, __int64))DUI_SendNavigateAwayToUnknown,
      0LL);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 15),
      (void (*)(struct IUnknown *, __int64))DUI_SetSiteOnUnknown,
      0LL);
    DUI_WalkIUnknownElements(
      *((struct DirectUI::Element **)this + 15),
      (void (*)(struct IUnknown *, __int64))CDUIViewFrame::_RemoveInnerObject,
      0LL);
    v3 = (int (***)(CDefView *__hidden, const struct _GUID *, void **))*((_QWORD *)this + 16);
    if ( v3 )
    {
      v4 = **v3;
      v5 = v4 == CDefView::QueryInterface
         ? CDefView::QueryInterface(*((CDefView **)this + 16), &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&v9)
         : ((__int64 (__fastcall *)(_QWORD, GUID *, struct IFolderView2 **))v4)(
             *((_QWORD *)this + 16),
             &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
             &v9);
      if ( v5 >= 0 )
      {
        DUI_ApplyLayoutStateToView(v9, 0LL);
        ((void (__fastcall *)(struct IFolderView2 *))v9->lpVtbl->Release)(v9);
      }
    }
    v6 = (CDUIView *)*((_QWORD *)this + 18);
    if ( v6 )
      CDUIView::DetachListview(v6);
    v7 = *((_QWORD *)this + 13);
    if ( v7 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7 + 40LL))(*((_QWORD *)this + 13));
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v10);
    EnableAnimations(v8);
    DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v10);
  }
}
