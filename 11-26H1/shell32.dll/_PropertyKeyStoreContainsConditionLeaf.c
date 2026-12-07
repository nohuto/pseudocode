/*
 * XREFs of ?_PropertyKeyStoreContainsConditionLeaf@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z
 * Callers:
 *     ?_PropertyKeyStoreContainsCondition@@YAHPEAUICondition@@PEAUIPropertyKeyStore@@@Z
 * Callees:
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _PropertyKeyStoreContainsConditionLeaf(struct ICondition *a1, struct IPropertyKeyStore *a2)
{
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-48h] BYREF
  struct _tagpropertykey v6; // [rsp+28h] [rbp-40h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v5 = 0;
  memset(&pvar, 0, sizeof(pvar));
  v3 = 0;
  memset(&v6, 0, sizeof(v6));
  if ( (int)SHGetComparisonInfo(a1, &v6, (enum tagCONDITION_OPERATION *)&v5, &pvar) >= 0 )
  {
    LOBYTE(v3) = (*(unsigned int (__fastcall **)(struct IPropertyKeyStore *, struct _tagpropertykey *))(*(_QWORD *)a2 + 56LL))(
                   a2,
                   &v6) == 0;
    PropVariantClear(&pvar);
  }
  return v3;
}
