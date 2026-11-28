/*
 * XREFs of HIDSM_WaitingForIdleCompletion @ 0x1C0013C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HIDSM_WaitingForIdleCompletion(__int64 a1)
{
  IoCancelIrp(*(PIRP *)(*(_QWORD *)(a1 + 960) + 360LL));
  return 1000LL;
}
