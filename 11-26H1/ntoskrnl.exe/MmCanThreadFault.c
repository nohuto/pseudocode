/*
 * XREFs of MmCanThreadFault
 * Callers:
 *     EtwpCovSampCaptureApc
 *     EtwpCovSampSafeForUserAddressCapture
 *     EtwpEventWriteFull
 *     EtwpGetStackExtendedHeaderItem
 *     EtwpStackTraceDispatcher
 *     ObpPushStackInfo
 *     RtlWalkFrameChain
 * Callees:
 *     KeAreInterruptsEnabled
 */

_BOOL8 MmCanThreadFault()
{
  struct _KTHREAD *CurrentThread; // rcx

  if ( !KeAreInterruptsEnabled() )
  {
    return 0LL;
  }
  if ( KeGetCurrentIrql() >= 2u )
  {
    return 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  return (*((_DWORD *)&CurrentThread[1].SwapListEntry + 3) & 2) == 0
      && (void (__fastcall __noreturn *)(struct _KPRCB *))CurrentThread[1].ApcState.ApcListHead[0].Blink != KiExecuteDpc
      && KiProcessorBlock[0]
      && *(_QWORD *)(KiProcessorBlock[0] + 35000) != 0LL;
}
