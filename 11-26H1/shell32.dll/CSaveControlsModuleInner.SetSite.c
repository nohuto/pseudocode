/*
 * XREFs of ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z
 * Callers:
 *     ?LayoutInitialized@CSaveControlsModule@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ
 *     ?UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSaveControlsModuleInner::SetSite(CSaveControlsModuleInner *this, struct IUnknown *a2)
{
  IUnknown *v2; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9

  v2 = (IUnknown *)((char *)this + 200);
  if ( a2 )
  {
    if ( a2 == (struct IUnknown *)v2->lpVtbl
      || (SafeRelease<IUpdatableItemSet>(v2),
          v2->lpVtbl = (struct IUnknownVtbl *)a2,
          ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2),
          (int)CSaveControlsModuleInner::_CreateControls((IUnknown **)this, v5, v6, v7) >= 0) )
    {
      CSaveControlsModuleInner::UpdateCommonItemDialogSizerSize(this);
    }
  }
  else if ( v2->lpVtbl )
  {
    SafeRelease<IUpdatableItemSet>(v2);
  }
  return 0LL;
}
