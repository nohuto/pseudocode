/*
 * XREFs of ?LayoutInitialized@CAppControlsModule@@UEAAJXZ @ 0x1801E2090
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x18016834C (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppControlsModule::LayoutInitialized(CAppControlsModule *this)
{
  DirectUI::Element *v2; // r14
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  IUnknown **v5; // rbp
  __int64 v6; // rbx
  _QWORD *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  IUnknown *v10; // rcx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  v2 = (CAppControlsModule *)((char *)this - 232);
  v3 = StrToID(L"AppControlsModuleInner");
  Descendent = DirectUI::Element::FindDescendent(v2, v3);
  v5 = (IUnknown **)Descendent;
  if ( Descendent )
  {
    v6 = *((_QWORD *)this - 2);
    v7 = (_QWORD *)((char *)Descendent + 208);
    if ( v6 != *((_QWORD *)Descendent + 26) )
    {
      SafeRelease<IUpdatableItemSet>((__int64 *)Descendent + 26);
      if ( v6 )
      {
        *v7 = v6;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        CAppControlsModuleInner::_CreateControls(v5, v8, v9);
      }
    }
    v10 = (IUnknown *)*((_QWORD *)this - 2);
    ppvOut = 0LL;
    if ( IUnknown_QueryService(
           v10,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, unsigned __int64))(*(_QWORD *)ppvOut + 160LL))(
        ppvOut,
        ((unsigned __int64)this + 8) & -(__int64)(v2 != 0LL));
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return 0LL;
}
