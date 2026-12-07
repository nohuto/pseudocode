/*
 * XREFs of ?SetCloak@CompactOverlayPositioner@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??D?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@std@@QEBAAEAU?$pair@$$CBKUEventRegistrationToken@@@1@XZ
 *     ??E?$_List_iterator@V?$_List_val@U?$_List_simple_types@UViewSizePair@@@std@@@std@@@std@@QEAAAEAV01@XZ
 *     ?_Unchecked_begin@?$list@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@2@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CompactOverlayPositioner::SetCloak(CompactOverlayPositioner *this, unsigned int a2)
{
  _QWORD **v2; // rbx
  _QWORD *v4; // rbx
  _QWORD *v6; // rax
  int v7; // eax
  unsigned int v8; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _QWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_QWORD **)((char *)this + 64);
  std::list<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>::_Unchecked_begin(
    (_QWORD **)this + 8,
    &v10);
  v4 = *v2;
  while ( 1 )
  {
    if ( v10 == v4 )
    {
      return 0LL;
    }
    v6 = (_QWORD *)std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned long const,EventRegistrationToken>>>>::operator*(&v10);
    v7 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)*v6 + 96LL))(*v6, 1LL, a2);
    v8 = v7;
    if ( v7 < 0 )
    {
      break;
    }
    std::_List_iterator<std::_List_val<std::_List_simple_types<ViewSizePair>>>::operator++(&v10);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    536LL,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
