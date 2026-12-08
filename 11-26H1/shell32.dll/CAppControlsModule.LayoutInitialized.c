/*
 * XREFs of ?LayoutInitialized@CAppControlsModule@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppControlsModule::LayoutInitialized(CAppControlsModule *this)
{
  char *v2; // r14
  unsigned __int16 v3; // ax
  IUnknown *Descendent; // rax
  IUnknown **v5; // rbp
  struct IUnknownVtbl *v6; // rbx
  IUnknown *v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  IUnknown *v10; // rcx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF

  v2 = (char *)this - 232;
  v3 = StrToID((__int64)L"AppControlsModuleInner");
  Descendent = (IUnknown *)DirectUI::Element::FindDescendent((__int64)v2, v3);
  v5 = (IUnknown **)Descendent;
  if ( Descendent )
  {
    v6 = (struct IUnknownVtbl *)*((_QWORD *)this - 2);
    v7 = Descendent + 26;
    if ( v6 != Descendent[26].lpVtbl )
    {
      SafeRelease<IUpdatableItemSet>(Descendent + 26);
      if ( v6 )
      {
        v7->lpVtbl = v6;
        (*((void (__fastcall **)(struct IUnknownVtbl *))v6->QueryInterface + 1))(v6);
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
