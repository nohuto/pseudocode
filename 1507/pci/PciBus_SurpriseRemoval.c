/*
 * XREFs of PciBus_SurpriseRemoval @ 0x1C0047C40
 * Callers:
 *     <none>
 * Callees:
 *     ExpressBridgeDisableInterrupts @ 0x1C00125A8 (ExpressBridgeDisableInterrupts.c)
 *     PciBeginStateTransition @ 0x1C002FD68 (PciBeginStateTransition.c)
 *     ExpressBridgeDisconnectInterrupt @ 0x1C0048FC0 (ExpressBridgeDisconnectInterrupt.c)
 *     PciCommitStateTransition @ 0x1C004C290 (PciCommitStateTransition.c)
 */

__int64 __fastcall PciBus_SurpriseRemoval(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rcx
  _DWORD *v7; // rcx

  result = PciBeginStateTransition(a3, 4LL, a3);
  if ( (int)result >= 0 )
  {
    PciCommitStateTransition(a3, 4LL);
    v6 = *(_QWORD *)(a3 + 96);
    if ( v6 )
    {
      v7 = *(_DWORD **)(v6 + 672);
      if ( v7 )
      {
        ExpressBridgeDisableInterrupts(v7);
        ExpressBridgeDisconnectInterrupt(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 672LL));
      }
    }
    return PciBeginStateTransition(a3, 2LL, v5);
  }
  return result;
}
