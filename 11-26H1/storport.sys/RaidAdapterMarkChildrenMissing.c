/*
 * XREFs of RaidAdapterMarkChildrenMissing
 * Callers:
 *     RaidAdapterSurpriseRemovalIrp
 * Callees:
 *     RaidAdapterRemoveNormalChildren
 *     RaidAdapterRemoveZombieChildren
 */

__int64 __fastcall RaidAdapterMarkChildrenMissing(__int64 a1)
{
  RaidAdapterRemoveNormalChildren(a1, (__int64 (__fastcall *)(_QWORD *))RaUnitAdapterSurpriseRemove);
  return RaidAdapterRemoveZombieChildren(a1, (__int64 (__fastcall *)(_QWORD *))RaUnitAdapterSurpriseRemove);
}
