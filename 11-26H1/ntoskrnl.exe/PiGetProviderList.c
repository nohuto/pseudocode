/*
 * XREFs of PiGetProviderList
 * Callers:
 *     IopCheckIfMergeRequired
 *     IopSortRelationListForRemove
 *     PiQueryPowerDependencyRelations
 *     PnpGetDeviceDependencyList
 *     PnpNewDeviceNodeDependencyCheck
 * Callees:
 *     <none>
 */

__int64 *__fastcall PiGetProviderList(__int64 a1)
{
  __int64 v1; // rcx
  __int64 *result; // rax

  if ( !a1 )
  {
    return &PiDependencyNodeEmptyList;
  }
  v1 = *(_QWORD *)(*(_QWORD *)(a1 + 312) + 80LL);
  result = (__int64 *)(v1 + 16);
  if ( !v1 )
  {
    return &PiDependencyNodeEmptyList;
  }
  return result;
}
