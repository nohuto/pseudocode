/*
 * XREFs of IopRemoveRelationFromList
 * Callers:
 *     PipRemoveDevicesInRelationList
 *     PnpProcessRelation
 * Callees:
 *     PipDeviceObjectListIndexOf
 *     PipDeviceObjectListRemove
 */

__int64 __fastcall IopRemoveRelationFromList(__int64 *a1, __int64 a2)
{
  unsigned int v3; // eax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = PipDeviceObjectListIndexOf(*a1, a2, *(_DWORD *)*a1, &v5);
  if ( v3 == -1 )
  {
    return 3221225486LL;
  }
  else
  {
    return PipDeviceObjectListRemove((unsigned int *)*a1, v3);
  }
}
