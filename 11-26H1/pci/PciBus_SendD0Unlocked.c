/*
 * XREFs of PciBus_SendD0Unlocked @ 0x140019F90
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_Dd @ 0x140012774 (WPP_RECORDER_SF_Dd.c)
 *     WPP_RECORDER_SF_D @ 0x14001A06C (WPP_RECORDER_SF_D.c)
 */

NTSTATUS __fastcall PciBus_SendD0Unlocked(PVOID Context)
{
  NTSTATUS result; // eax
  PVOID Contexta; // [rsp+20h] [rbp-28h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_D(
      *((_QWORD *)Context + 157),
      4,
      5,
      25,
      (__int64)&WPP_8328be4907433fef72d1ba027a083a8d_Traceguids,
      *((_DWORD *)Context + 81));
  }
  result = PoRequestPowerIrp(
             *((PDEVICE_OBJECT *)Context + 37),
             2u,
             (POWER_STATE)1,
             (PREQUEST_POWER_COMPLETE)PciBus_PowerCompletion,
             Context,
             0LL);
  if ( result < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    return WPP_RECORDER_SF_Dd(*((_QWORD *)Context + 157), 2u, 5u, 0x1Au, (__int64)Contexta);
  }
  return result;
}
