/*
 * XREFs of ?s_accLoadTypeInfo@CSHAccessibleBase@@CAJPEAPEAUITypeInfo@@@Z @ 0x180509194
 * Callers:
 *     ?_EnsureTypeInfo@CSHAccessibleBase@@AEAAJXZ @ 0x180508808 (-_EnsureTypeInfo@CSHAccessibleBase@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CSHAccessibleBase::s_accLoadTypeInfo(struct ITypeInfo **a1)
{
  HRESULT v2; // esi
  ITypeLib *v4; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = LoadRegTypeLib(&LIBID_Accessibility, 1u, 0, 0, &v4);
  if ( v2 >= 0 )
  {
    v2 = ((__int64 (__fastcall *)(ITypeLib *, GUID *, struct ITypeInfo **))v4->lpVtbl[2].QueryInterface)(
           v4,
           &IID_IAccessible,
           a1);
    ((void (__fastcall *)(ITypeLib *))v4->lpVtbl->Release)(v4);
  }
  return (unsigned int)v2;
}
