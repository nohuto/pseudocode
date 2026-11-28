/*
 * XREFs of HIDSM_WaitingForRequiredCallbackOrWaitWake @ 0x1C0013BD0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C00062E8 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 */

__int64 __fastcall HIDSM_WaitingForRequiredCallbackOrWaitWake(__int64 a1, __int64 a2, int a3)
{
  HidpFdoAcquirePoFxPowerReferenceWithTag(*(_QWORD *)(a1 + 960), 1u, a3);
  return 1000LL;
}
