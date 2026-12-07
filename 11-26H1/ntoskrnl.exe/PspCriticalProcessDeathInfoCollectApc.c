/*
 * XREFs of PspCriticalProcessDeathInfoCollectApc
 * Callers:
 *     <none>
 * Callees:
 *     KeSetEvent
 *     PspCriticalProcessDeathUserModulesCollect
 */

LONG __fastcall PspCriticalProcessDeathInfoCollectApc(__int64 a1)
{
  PspCriticalProcessDeathUserModulesCollect(*(_QWORD *)(a1 + 112), (int *)(*(_QWORD *)(a1 + 112) + 28LL));
  return KeSetEvent((PRKEVENT)(a1 + 88), 0, 0);
}
