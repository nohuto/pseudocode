/*
 * XREFs of PciBus_PoFxIdle @ 0x140012210
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_i @ 0x1400122A4 (WPP_RECORDER_SF_i.c)
 */

__int64 __fastcall PciBus_PoFxIdle(__int64 a1, unsigned int a2, int a3)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_i(*(_QWORD *)(a1 + 1256), a2, a3, 12);
  }
  KeClearEvent((PRKEVENT)(a1 + 944));
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFFFFEFFuLL);
  return PoFxCompleteIdleCondition(*(_QWORD *)(a1 + 1232), a2);
}
