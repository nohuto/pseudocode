/*
 * XREFs of PciBus_SurpriseRemoval @ 0x140092620
 * Callers:
 *     <none>
 * Callees:
 *     ExpressBridgeDisableInterrupts @ 0x14000D3E8 (ExpressBridgeDisableInterrupts.c)
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 *     ExpressBridgeDisconnectInterrupt @ 0x14007D89C (ExpressBridgeDisconnectInterrupt.c)
 *     PciBeginStateTransition @ 0x140093828 (PciBeginStateTransition.c)
 *     PciCommitStateTransition @ 0x14009421C (PciCommitStateTransition.c)
 */

__int64 __fastcall PciBus_SurpriseRemoval(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rdx
  void (__fastcall *v6)(_QWORD, __int64); // rax
  __int64 v7; // rax
  _DWORD *v8; // rcx

  result = PciBeginStateTransition(a3, 4LL);
  if ( (int)result >= 0 )
  {
    PciCommitStateTransition(a3, 4LL);
    if ( (*(_BYTE *)(a3 + 1112) & 0x40) != 0 && !*(_DWORD *)(a3 + 1016) )
    {
      v6 = *(void (__fastcall **)(_QWORD, __int64))(a3 + 1296);
      if ( v6 )
      {
        LOBYTE(v5) = 1;
        v6(*(_QWORD *)(a3 + 1272), v5);
      }
    }
    v7 = *(_QWORD *)(a3 + 176);
    if ( v7 )
    {
      v8 = *(_DWORD **)(v7 + 1008);
      if ( v8 )
      {
        ExpressBridgeDisableInterrupts(v8);
        ExpressBridgeDisconnectInterrupt(*(unsigned int **)(*(_QWORD *)(a3 + 176) + 1008LL));
      }
    }
    return PciBeginStateTransition(a3, 2LL);
  }
  return result;
}
