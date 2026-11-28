/*
 * XREFs of ?_CacheProperty@CGetPropertiesWorkItem@@AEAAJPEAUIPropertyStore@@PEAUIPropertyDescription@@@Z @ 0x180149884
 * Callers:
 *     ?_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionList@@@Z @ 0x1800CC870 (-_CachePropertyList@CGetPropertiesWorkItem@@AEAAXPEAUIPropertyStore@@PEAUIPropertyDescriptionLis.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CGetPropertiesWorkItem::_CacheProperty(
        CGetPropertiesWorkItem *this,
        struct IPropertyStore *a2,
        struct IPropertyDescription *a3)
{
  int v5; // ebx
  __int128 v7; // [rsp+30h] [rbp-58h] BYREF
  int v8; // [rsp+40h] [rbp-48h]
  PROPVARIANT pvar; // [rsp+48h] [rbp-40h] BYREF

  v7 = 0LL;
  v8 = 0;
  v5 = ((__int64 (__fastcall *)(struct IPropertyDescription *, __int128 *))a3->lpVtbl->GetPropertyKey)(a3, &v7);
  if ( v5 >= 0 )
  {
    memset(&pvar, 0, sizeof(pvar));
    v5 = ((__int64 (__fastcall *)(struct IPropertyStore *, __int128 *, PROPVARIANT *))a2->lpVtbl->GetValue)(
           a2,
           &v7,
           &pvar);
    if ( v5 >= 0 )
    {
      if ( pvar.vt <= 1u )
        v5 = -2147467259;
      else
        v5 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, PROPVARIANT *, __int64))(**((_QWORD **)this + 17) + 88LL))(
               *((_QWORD *)this + 17),
               &v7,
               &pvar,
               3LL);
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)v5;
}
