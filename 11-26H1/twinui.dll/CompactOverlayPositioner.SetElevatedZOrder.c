/*
 * XREFs of ?SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??D?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@QEBAAEAU?$pair@$$CBKUEventRegistrationToken@@@1@XZ
 *     ??E?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizePair@@@std@@@std@@@std@@QEAAAEAV01@XZ
 *     ?_Unchecked_begin@?$list@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@XZ
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::SetElevatedZOrder(CompactOverlayPositioner *this, int a2)
{
  _QWORD *v3; // rbx
  struct IUnknown **v5; // r14
  struct IUnknown *v6; // rsi
  ULONG (__cdecl *AddRef)(IUnknown *); // rdi
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IImmersiveMonitor *v12; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v13; // [rsp+60h] [rbp+18h] BYREF

  *((_BYTE *)this + 113) = a2 != 0;
  std::list<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>::_Unchecked_begin(
    (_QWORD **)this + 8,
    &v13);
  v3 = (_QWORD *)*((_QWORD *)this + 8);
  while ( 1 )
  {
    if ( v13 == v3 )
    {
      return 0LL;
    }
    v5 = (struct IUnknown **)std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,EventRegistrationToken>>>>::operator*(&v13);
    v12 = 0LL;
    v6 = *v5;
    AddRef = (*v5)->lpVtbl[3].AddRef;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    v8 = ((__int64 (__fastcall *)(struct IUnknown *, struct IImmersiveMonitor **))AddRef)(v6, &v12);
    v9 = v8;
    if ( v8 < 0 )
    {
      break;
    }
    v8 = CompactOverlayPositioner::ApplyStyleToView((__int64)this - 88, v12, *v5, 4, 0LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 526LL;
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizePair>>>::operator++(&v13);
  }
  v10 = 525LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  return v9;
}
