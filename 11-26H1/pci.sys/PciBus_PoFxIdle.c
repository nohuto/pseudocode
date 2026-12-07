/*
 * XREFs of PciBus_PoFxIdle
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_i
 */

void __fastcall PciBus_PoFxIdle(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG v3; // edi
  int v5; // [rsp+20h] [rbp-18h]

  v3 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_i(*(PVOID *)(a1 + 1256), a2, a3, 0xCu, v5);
  }
  KeClearEvent((PRKEVENT)(a1 + 944));
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFFFFEFFuLL);
  PoFxCompleteIdleCondition(*(POHANDLE *)(a1 + 1232), v3);
}
