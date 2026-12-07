/*
 * XREFs of RaidAdapterDeleteChildren
 * Callers:
 *     RaidAdapterRemoveDeviceIrp
 * Callees:
 *     RaidAdapterRemoveNormalChildren
 *     RaidAdapterRemoveZombieChildren
 */

__int64 __fastcall RaidAdapterDeleteChildren(__int64 a1)
{
  RaidAdapterRemoveNormalChildren(a1, (__int64 (__fastcall *)(_QWORD *))RaUnitAdapterRemove);
  return RaidAdapterRemoveZombieChildren(a1, (__int64 (__fastcall *)(_QWORD *))RaUnitAdapterRemove);
}
