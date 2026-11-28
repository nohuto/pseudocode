/*
 * XREFs of ?SetSite@CAppControlsModuleInner@@QEAAJPEAUIUnknown@@@Z @ 0x180125500
 * Callers:
 *     ?LayoutInitialized@CAppControlsModule@@UEAAJXZ @ 0x1800FDDA0 (-LayoutInitialized@CAppControlsModule@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800C4BE4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x180125568 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 */

__int64 __fastcall CAppControlsModuleInner::SetSite(ElementWrapper **this, struct IUnknown *a2)
{
  _QWORD *v2; // rbx

  v2 = this + 25;
  if ( a2 != (struct IUnknown *)this[25] )
  {
    SafeRelease<IUnknown>(this + 25);
    if ( a2 )
    {
      *v2 = a2;
      ((void (__fastcall *)(struct IUnknown *))a2->lpVtbl->AddRef)(a2);
      CAppControlsModuleInner::_CreateControls((CAppControlsModuleInner *)this);
    }
  }
  return 0LL;
}
