/*
 * XREFs of EnsureKeyInStore @ 0x180521558
 * Callers:
 *     ?GetKeysFromItemFilter@@YAJPEAUIItemFilter@@PEAUIPropertyKeyStore@@@Z @ 0x18046A29C (-GetKeysFromItemFilter@@YAJPEAUIItemFilter@@PEAUIPropertyKeyStore@@@Z.c)
 *     ?_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z @ 0x18046D3F0 (-_GetEnumProperties@@YAJPEAUIViewStateInfo@@PEAUIItemFilter@@PEAPEAUIPropertyKeyStore@@@Z.c)
 *     ?_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z @ 0x180501E68 (-_GetKeysInConditionWorker@@YAJPEAUICondition@@PEAUIPropertyKeyStore@@@Z.c)
 *     EnsureKeysInPropertyKeyStore @ 0x18050224C (EnsureKeysInPropertyKeyStore.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall EnsureKeyInStore(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi

  v4 = 0;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 56LL))(a1, a2) == 1 )
    return (*(unsigned int (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 40LL))(a1, a2);
  return v4;
}
