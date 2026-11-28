/*
 * XREFs of _PropertyKeyStoreContainsCondition @ 0x1804FAAC8
 * Callers:
 *     IsEqualCondition @ 0x1804FA7B8 (IsEqualCondition.c)
 *     _PropertyKeyStoreContainsConditionAndOrNot @ 0x1804FAB4C (_PropertyKeyStoreContainsConditionAndOrNot.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     _PropertyKeyStoreContainsConditionAndOrNot @ 0x1804FAB4C (_PropertyKeyStoreContainsConditionAndOrNot.c)
 *     _PropertyKeyStoreContainsConditionLeaf @ 0x1804FAC18 (_PropertyKeyStoreContainsConditionLeaf.c)
 */

__int64 __fastcall PropertyKeyStoreContainsCondition(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 64LL))(a1, &v7) >= 0 && v7 >= 0 )
  {
    if ( v7 <= 2 )
      return (unsigned int)PropertyKeyStoreContainsConditionAndOrNot(a1, a2);
    if ( v7 == 3 )
      return (unsigned int)PropertyKeyStoreContainsConditionLeaf(a1, a2);
  }
  return v4;
}
