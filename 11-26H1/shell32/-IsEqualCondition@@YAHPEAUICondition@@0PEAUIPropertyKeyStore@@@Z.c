/*
 * XREFs of ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x18045F610
 * Callers:
 *     ?_CheckFilters@CSuggestFilterWorker@@AEAAJXZ @ 0x180460198 (-_CheckFilters@CSuggestFilterWorker@@AEAAJXZ.c)
 *     ?_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x180460E50 (-_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_IsEqualNotCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1804610D4 (-_IsEqualNotCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800D7BF0 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x180460E50 (-_IsEqualAndOrCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_IsEqualLeafCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x180460FA0 (-_IsEqualLeafCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_IsEqualNotCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x1804610D4 (-_IsEqualNotCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_IsStarQuery@@YAHPEAUICondition@@@Z @ 0x18046118C (-_IsStarQuery@@YAHPEAUICondition@@@Z.c)
 *     ?_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x1804614F4 (-_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall IsEqualCondition(struct IUnknown *a1, struct ICondition *a2, struct IPropertyKeyStore *a3)
{
  struct IUnknown *v5; // rsi
  BOOL v6; // edi
  struct IUnknown v7; // rcx
  struct IConditionVtbl *lpVtbl; // rax
  struct ICondition *v10; // rcx
  unsigned int v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+24h] [rbp-24h] BYREF

  v5 = a1;
  if ( a1 && (unsigned int)_IsStarQuery((struct ICondition *)a1) )
    v5 = 0LL;
  if ( a2 && (unsigned int)_IsStarQuery(a2) )
    a2 = 0LL;
  if ( !v5 )
  {
    if ( a2 && a3 )
    {
      v10 = a2;
      return (int)_PropertyKeyStoreContainsCondition(v10, a3);
    }
LABEL_26:
    v6 = 0;
    if ( !v5 )
      return a2 == 0LL;
    return v6;
  }
  if ( !a2 )
  {
    if ( a3 )
    {
      v10 = (struct ICondition *)v5;
      return (int)_PropertyKeyStoreContainsCondition(v10, a3);
    }
    goto LABEL_26;
  }
  v6 = SHIsSameObject(v5, (struct IUnknown *)a2);
  if ( !v6 )
  {
    v7.lpVtbl = v5->lpVtbl;
    v12 = 0;
    if ( ((int (__fastcall *)(struct IUnknown *, unsigned int *))v7.lpVtbl[2].Release)(v5, &v12) >= 0 )
    {
      lpVtbl = a2->lpVtbl;
      v13 = v6;
      if ( ((int (__fastcall *)(struct ICondition *, int *))lpVtbl->GetConditionType)(a2, &v13) >= 0 && v12 == v13 )
      {
        if ( v12 < 2 )
          return _IsEqualAndOrCondition((struct ICondition *)v5, a2, a3);
        if ( v12 == 2 )
          return _IsEqualNotCondition((struct ICondition *)v5, a2, a3);
        if ( v12 == 3 )
          return _IsEqualLeafCondition((struct ICondition *)v5, a2, a3);
      }
    }
  }
  return v6;
}
