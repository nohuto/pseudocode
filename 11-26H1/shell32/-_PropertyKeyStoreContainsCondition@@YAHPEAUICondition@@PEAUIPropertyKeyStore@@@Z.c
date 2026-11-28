/*
 * XREFs of ?_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x1804614F4
 * Callers:
 *     ?IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z @ 0x18045F610 (-IsEqualCondition@@YAHPEAUICondition@@0PEAUIPropertyKeyStore@@@Z.c)
 *     ?_PropertyKeyStoreContainsConditionAndOrNot@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x180461590 (-_PropertyKeyStoreContainsConditionAndOrNot@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_PropertyKeyStoreContainsConditionAndOrNot@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x180461590 (-_PropertyKeyStoreContainsConditionAndOrNot@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?_PropertyKeyStoreContainsConditionLeaf@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x180461654 (-_PropertyKeyStoreContainsConditionLeaf@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _PropertyKeyStoreContainsCondition(struct ICondition *a1, struct IPropertyKeyStore *a2)
{
  struct IConditionVtbl *lpVtbl; // rax
  unsigned int v4; // ebx
  unsigned int v8; // [rsp+20h] [rbp-18h] BYREF

  lpVtbl = a1->lpVtbl;
  v4 = 0;
  v8 = 0;
  if ( ((int (__fastcall *)(struct ICondition *, unsigned int *))lpVtbl->GetConditionType)(a1, &v8) >= 0 )
  {
    if ( v8 <= 2 )
      return (unsigned int)_PropertyKeyStoreContainsConditionAndOrNot(a1, a2);
    if ( v8 == 3 )
      return (unsigned int)_PropertyKeyStoreContainsConditionLeaf(a1, a2);
  }
  return v4;
}
