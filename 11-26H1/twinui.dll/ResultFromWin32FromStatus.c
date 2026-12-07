/*
 * XREFs of ?ResultFromWin32FromStatus@@YAJJ@Z
 * Callers:
 *     ?_ScheduleRetryTimer@CUploadQueueManager@@AEAAJXZ
 *     ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?IsAppContainerToken@@YAJPEAXPEA_N@Z
 *     ?QueryTabletMode@TabletModeHelpers@@YAJPEAW4_TABLETMODESTATE@@@Z
 * Callees:
 *     <none>
 */

signed int __fastcall ResultFromWin32FromStatus(NTSTATUS a1)
{
  signed int result; // eax

  result = RtlNtStatusToDosError(a1);
  if ( result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
