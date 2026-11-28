/*
 * XREFs of ?SetElevatedZOrder@CompactOverlayPositioner@@UEAAJH@Z @ 0x180058530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Unchecked_begin@?$list@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@XZ @ 0x18002BE4C (-_Unchecked_begin@-$list@U-$pair@$$CBHV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@s.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??E?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizePair@@@std@@@std@@@std@@QEAAAEAV01@XZ @ 0x18009D9CC (--E-$_List_iterator@V-$_List_val@U-$_List_simple_types@UViewSizePair@@@std@@@std@@@std@@QEAAAEAV.c)
 *     ?ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4ViewStyleFlags@@PEAUtagRECT@@@Z @ 0x1800AE444 (-ApplyStyleToView@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@W4.c)
 *     ??D?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@QEBAAEAU?$pair@$$CBKUEventRegistrationToken@@@1@XZ @ 0x1800F2708 (--D-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBKUEventRegistrationToken@@@st.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::SetElevatedZOrder(CompactOverlayPositioner *this, int a2)
{
  __int64 v3; // rbx
  _QWORD *v5; // r14
  __int64 v6; // rsi
  __int64 (__fastcall *v7)(__int64, __int64 *); // rdi
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  *((_BYTE *)this + 113) = a2 != 0;
  std::list<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>::_Unchecked_begin(
    (_QWORD **)this + 8,
    &v13);
  v3 = *((_QWORD *)this + 8);
  while ( 1 )
  {
    if ( v13 == v3 )
      return 0LL;
    v5 = (_QWORD *)std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,EventRegistrationToken>>>>::operator*(&v13);
    v12 = 0LL;
    v6 = *v5;
    v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)*v5 + 80LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    v8 = v7(v6, &v12);
    v9 = v8;
    if ( v8 < 0 )
      break;
    v8 = CompactOverlayPositioner::ApplyStyleToView((char *)this - 88, v12, *v5, 4LL, 0LL);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = 526LL;
      goto LABEL_9;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizePair>>>::operator++(&v13);
  }
  v10 = 525LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v8);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  return v9;
}
