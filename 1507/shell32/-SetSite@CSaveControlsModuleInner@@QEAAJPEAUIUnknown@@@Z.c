/*
 * XREFs of ?SetSite@CSaveControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x18010F804
 * Callers:
 *     ?LayoutInitialized@CSaveControlsModule@@UEAAJXZ @ 0x1800FDC60 (-LayoutInitialized@CSaveControlsModule@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18010F47C (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 */

__int64 __fastcall CSaveControlsModuleInner::SetSite(ElementWrapper **this, struct IUnknown *a2)
{
  _QWORD *v2; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9

  v2 = this + 24;
  if ( a2 != (struct IUnknown *)this[24] )
  {
    SafeRelease<IUnknown>(this + 24);
    if ( a2 )
    {
      *v2 = a2;
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
      CSaveControlsModuleInner::_CreateControls((IUnknown **)this, v5, v6, v7);
    }
  }
  return 0LL;
}
