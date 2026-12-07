/*
 * XREFs of PciBus_PoFxIdleState
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Ddi
 */

void __fastcall PciBus_PoFxIdleState(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG v3; // edi
  int v5; // [rsp+20h] [rbp-28h]

  v3 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_Ddi(*(PVOID *)(a1 + 1256), a2, a3, *(unsigned int *)(a1 + 324), v5);
  }
  PoFxCompleteIdleState(*(POHANDLE *)(a1 + 1232), v3);
}
