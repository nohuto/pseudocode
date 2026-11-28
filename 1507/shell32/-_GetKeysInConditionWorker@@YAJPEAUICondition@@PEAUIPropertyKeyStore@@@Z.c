/*
 * XREFs of ?_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x180501E68
 * Callers:
 *     ?_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x180501E68 (-_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 *     GetKeysInCondition @ 0x1805022F0 (GetKeysInCondition.c)
 *     GetKeysInFilterCondition @ 0x1805023A0 (GetKeysInFilterCondition.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1804FA214 (-SHNextObjectFromEnumUnknown@@YAJPEAUIEnumUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x180501E68 (-_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUtagPROPVARIANT@@@Z @ 0x1805177A4 (-SHGetComparisonInfo@@YAJPEAUICondition@@PEAU_tagpropertykey@@PEAW4tagCONDITION_OPERATION@@PEAUt.c)
 *     EnsureKeyInStore @ 0x180521558 (EnsureKeyInStore.c)
 */

__int64 __fastcall _GetKeysInConditionWorker(struct ICondition *a1, struct IPropertyKeyStore *a2)
{
  int KeysInConditionWorker; // esi
  int v6; // [rsp+20h] [rbp-58h] BYREF
  struct ICondition *v7; // [rsp+28h] [rbp-50h] BYREF
  struct IEnumUnknown *v8; // [rsp+30h] [rbp-48h] BYREF
  struct _tagpropertykey v9; // [rsp+38h] [rbp-40h] BYREF

  KeysInConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, int *))a1->lpVtbl->GetConditionType)(a1, &v6);
  if ( KeysInConditionWorker < 0 )
    return (unsigned int)KeysInConditionWorker;
  if ( v6 < 0 )
    return (unsigned int)-2147024809;
  if ( v6 > 2 )
  {
    if ( v6 == 3 )
    {
      KeysInConditionWorker = SHGetComparisonInfo(a1, &v9, 0LL, 0LL);
      if ( KeysInConditionWorker >= 0 )
        return (unsigned int)EnsureKeyInStore(a2, &v9);
      return (unsigned int)KeysInConditionWorker;
    }
    return (unsigned int)-2147024809;
  }
  KeysInConditionWorker = ((__int64 (__fastcall *)(struct ICondition *, GUID *, struct IEnumUnknown **))a1->lpVtbl->GetSubConditions)(
                            a1,
                            &GUID_00000100_0000_0000_c000_000000000046,
                            &v8);
  if ( KeysInConditionWorker >= 0 )
  {
    do
    {
      if ( (int)SHNextObjectFromEnumUnknown(v8, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (void **)&v7) < 0 )
        break;
      KeysInConditionWorker = _GetKeysInConditionWorker(v7, a2);
      ((void (__fastcall *)(struct ICondition *))v7->lpVtbl->Release)(v7);
    }
    while ( KeysInConditionWorker >= 0 );
    ((void (__fastcall *)(struct IEnumUnknown *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)KeysInConditionWorker;
}
