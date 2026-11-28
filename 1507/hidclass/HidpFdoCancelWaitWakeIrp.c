/*
 * XREFs of HidpFdoCancelWaitWakeIrp @ 0x1C0012078
 * Callers:
 *     HIDSM_WaitingForWaitWake @ 0x1C0013BF0 (HIDSM_WaitingForWaitWake.c)
 * Callees:
 *     <none>
 */

void __fastcall HidpFdoCancelWaitWakeIrp(__int64 a1)
{
  _m_prefetchw((const void *)(a1 + 304));
  if ( _InterlockedOr((volatile signed __int32 *)(a1 + 304), 1u) == 4 )
  {
    IoCancelIrp(*(PIRP *)(a1 + 296));
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 304), 4, 5) == 7 )
      IofCompleteRequest(*(PIRP *)(a1 + 296), 0);
  }
}
