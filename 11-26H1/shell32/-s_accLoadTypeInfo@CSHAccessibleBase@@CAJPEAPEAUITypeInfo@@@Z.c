/*
 * XREFs of ?s_accLoadTypeInfo@CSHAccessibleBase@@CAJPEAPEAUITypeInfo@@@Z @ 0x18053E4CC
 * Callers:
 *     ?_EnsureTypeInfo@CSHAccessibleBase@@AEAAJXZ @ 0x18053D6B0 (-_EnsureTypeInfo@CSHAccessibleBase@@AEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSHAccessibleBase::s_accLoadTypeInfo(struct ITypeInfo **a1)
{
  HRESULT v2; // ebx
  ITypeLib *v4; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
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
