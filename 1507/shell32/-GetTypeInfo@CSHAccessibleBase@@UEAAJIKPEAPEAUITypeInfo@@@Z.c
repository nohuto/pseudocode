/*
 * XREFs of ?GetTypeInfo@CSHAccessibleBase@@UEAAJIKPEAPEAUITypeInfo@@@Z @ 0x180508540
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_EnsureTypeInfo@CSHAccessibleBase@@AEAAJXZ @ 0x180508808 (-_EnsureTypeInfo@CSHAccessibleBase@@AEAAJXZ.c)
 */

__int64 __fastcall CSHAccessibleBase::GetTypeInfo(struct ITypeInfo **this, int a2, __int64 a3, struct ITypeInfo **a4)
{
  int v7; // esi
  struct ITypeInfo *v8; // rdi

  if ( !a4 )
    return 2147500035LL;
  if ( a2 )
    return 2147614731LL;
  *a4 = 0LL;
  v7 = CSHAccessibleBase::_EnsureTypeInfo((CSHAccessibleBase *)this);
  if ( v7 >= 0 )
  {
    v8 = this[4];
    *a4 = v8;
    ((void (__fastcall *)(struct ITypeInfo *))v8->lpVtbl->AddRef)(v8);
  }
  return (unsigned int)v7;
}
