/*
 * XREFs of ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x1803BCEE4
 * Callers:
 *     ?LayoutInitialized@CSaveControlsModule@@UEAAJXZ @ 0x1801ECE80 (-LayoutInitialized@CSaveControlsModule@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x180167E7C (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     ?UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ @ 0x1803BCF64 (-UpdateCommonItemDialogSizerSize@CSaveControlsModuleInner@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSaveControlsModuleInner::SetSite(CSaveControlsModuleInner *this, struct IUnknown *a2)
{
  __int64 *v2; // rdi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9

  v2 = (__int64 *)((char *)this + 200);
  if ( a2 )
  {
    if ( a2 == (struct IUnknown *)*v2
      || (SafeRelease<IUpdatableItemSet>(v2),
          *v2 = (__int64)a2,
          ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2),
          (int)CSaveControlsModuleInner::_CreateControls((IUnknown **)this, v5, v6, v7) >= 0) )
    {
      CSaveControlsModuleInner::UpdateCommonItemDialogSizerSize(this);
    }
  }
  else if ( *v2 )
  {
    SafeRelease<IUpdatableItemSet>(v2);
  }
  return 0LL;
}
