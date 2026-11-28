/*
 * XREFs of ?OnStartBinding@CBSCLocalCopyHelper@@UEAAJKPEAUIBinding@@@Z @ 0x18043F150
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CBSCLocalCopyHelper::OnStartBinding(CBSCLocalCopyHelper *this, __int64 a2, struct IBinding *a3)
{
  _QWORD *v3; // rsi

  v3 = (_QWORD *)((char *)this + 24);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 3);
  if ( a3 )
  {
    ((void (__fastcall *)(struct IBinding *))a3->lpVtbl->AddRef)(a3);
    *v3 = a3;
  }
  return 0LL;
}
