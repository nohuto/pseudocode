/*
 * XREFs of IsEqualCondition @ 0x1804FA7B8
 * Callers:
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x18030B570 (-_CheckFilters@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1804FA4B8 (-_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_IsEqualNotCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1804FA6EC (-_IsEqualNotCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     SHIsSameObject @ 0x180060F8C (SHIsSameObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1804FA4B8 (-_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_IsEqualLeafCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1804FA5F0 (-_IsEqualLeafCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_IsEqualNotCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1804FA6EC (-_IsEqualNotCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     _IsStarQuery @ 0x1804FAA20 (_IsStarQuery.c)
 *     _PropertyKeyStoreContainsCondition @ 0x1804FAAC8 (_PropertyKeyStoreContainsCondition.c)
 */

__int64 __fastcall IsEqualCondition(struct IUnknown *a1, struct IUnknown *a2, struct IPropertyKeyStore *a3)
{
  struct IUnknown *v5; // rsi
  unsigned int v6; // ebp
  struct IUnknown *v8; // rcx
  int v10; // [rsp+50h] [rbp+8h] BYREF
  int v11; // [rsp+58h] [rbp+10h] BYREF

  v5 = a1;
  v6 = 0;
  if ( a1 && (unsigned int)((__int64 (*)(void))IsStarQuery)() )
    v5 = 0LL;
  if ( a2 && (unsigned int)IsStarQuery(a2) )
    a2 = 0LL;
  if ( !v5 )
  {
    if ( !a2 )
      return 1;
    if ( !a3 )
      return v6;
    v8 = a2;
    return (unsigned int)PropertyKeyStoreContainsCondition(v8, a3);
  }
  if ( !a2 )
  {
    if ( !a3 )
      return v6;
    v8 = v5;
    return (unsigned int)PropertyKeyStoreContainsCondition(v8, a3);
  }
  v6 = SHIsSameObject(v5, a2);
  if ( !v6
    && ((int (__fastcall *)(struct IUnknown *, int *))v5->lpVtbl[2].Release)(v5, &v10) >= 0
    && ((int (__fastcall *)(struct IUnknown *, int *))a2->lpVtbl[2].Release)(a2, &v11) >= 0
    && v10 == v11
    && v10 >= 0 )
  {
    if ( v10 <= 1 )
      return (unsigned int)_IsEqualAndOrCondition((struct ICondition *)v5, (struct ICondition *)a2, a3);
    if ( v10 == 2 )
      return (unsigned int)_IsEqualNotCondition((struct ICondition *)v5, (struct ICondition *)a2, a3);
    if ( v10 == 3 )
      return (unsigned int)_IsEqualLeafCondition((struct ICondition *)v5, (struct ICondition *)a2, a3);
  }
  return v6;
}
