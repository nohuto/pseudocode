/*
 * XREFs of PciBusDevicePowerRequired @ 0x140012930
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerStateM @ 0x1400129A4 (PciBus_PowerStateM.c)
 *     WPP_RECORDER_SF_Di @ 0x140012D5C (WPP_RECORDER_SF_Di.c)
 */

__int64 __fastcall PciBusDevicePowerRequired(__int64 a1, __int64 a2, int a3)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_Di(*(_QWORD *)(a1 + 1256), *(_DWORD *)(a1 + 324), a3, 14);
  }
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 1112), 0xFFFFFFFFFFFFEFFFuLL);
  return PciBus_PowerStateM(a1, 0LL);
}
