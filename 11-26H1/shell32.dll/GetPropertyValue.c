/*
 * XREFs of GetPropertyValue
 * Callers:
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z
 *     ?_SetText@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z
 *     GetPropertyTooltip
 *     GetRelatedPropertyValue
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetPropertyValue(struct IPropertyStoreCache *a1, struct IUnknown *a2, PROPVARIANT *a3)
{
  struct IUnknownVtbl *lpVtbl; // rax
  __int64 result; // rax
  struct IPropertyStoreCacheVtbl *v7; // rax
  int v8; // [rsp+30h] [rbp-38h] BYREF
  __int128 v9; // [rsp+38h] [rbp-30h] BYREF
  int v10; // [rsp+48h] [rbp-20h]

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v10 = 0;
  lpVtbl = a2->lpVtbl;
  v9 = 0LL;
  result = ((__int64 (__fastcall *)(struct IUnknown *, __int128 *))lpVtbl[1].QueryInterface)(a2, &v9);
  if ( (int)result >= 0 )
  {
    v7 = a1->lpVtbl;
    v8 = 0;
    return ((__int64 (__fastcall *)(struct IPropertyStoreCache *, __int128 *, PROPVARIANT *, int *))v7->GetValueAndState)(
             a1,
             &v9,
             a3,
             &v8);
  }
  return result;
}
