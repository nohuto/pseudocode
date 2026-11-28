/*
 * XREFs of PciBus_PoFxIdleState @ 0x1400142F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Ddi @ 0x14001436C (WPP_RECORDER_SF_Ddi.c)
 */

__int64 __fastcall PciBus_PoFxIdleState(__int64 a1, unsigned int a2, int a3)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_Ddi(*(_QWORD *)(a1 + 1256), a2, a3, *(_DWORD *)(a1 + 324));
  }
  return PoFxCompleteIdleState(*(_QWORD *)(a1 + 1232), a2);
}
