/*
 * XREFs of EQoSCleanupPolicyTable @ 0x1C00B01B0
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C00AF1EC (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x1C00B017C (EQoSpCleanupPolicyTableIfEmpty.c)
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x1C014E400 (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSpReadAndEstablishPolicyTable @ 0x1C01E913C (EQoSpReadAndEstablishPolicyTable.c)
 * Callees:
 *     EQoSpCleanupNetPolicyBlocks @ 0x1C00B0214 (EQoSpCleanupNetPolicyBlocks.c)
 *     EQoSpCleanupUrlSection @ 0x1C014F240 (EQoSpCleanupUrlSection.c)
 */

void __fastcall EQoSCleanupPolicyTable(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 **v5; // rax
  __int64 v6; // rcx

  v4 = *a1;
  v5 = (__int64 **)a1[1];
  if ( *(__int64 **)(v4 + 8) != a1 || *v5 != a1 )
    __fastfail(3u);
  *v5 = (__int64 *)v4;
  *(_QWORD *)(v4 + 8) = v5;
  EQoSpCleanupNetPolicyBlocks(a1, 0LL, a2);
  v6 = a1[7];
  if ( v6 )
    EQoSpCleanupUrlSection(v6, a2);
  ExFreePoolWithTag(a1, 0x74505145u);
}
