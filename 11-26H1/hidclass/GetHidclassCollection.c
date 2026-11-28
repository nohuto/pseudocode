/*
 * XREFs of GetHidclassCollection @ 0x180009FD0
 * Callers:
 *     HidpIrpMajorClose @ 0x180007090 (HidpIrpMajorClose.c)
 *     HidpIrpMajorDeviceControl @ 0x180007710 (HidpIrpMajorDeviceControl.c)
 *     HidpSetMaxReportSize @ 0x180009568 (HidpSetMaxReportSize.c)
 *     HidpPolledReadComplete_TimerDriven @ 0x180009680 (HidpPolledReadComplete_TimerDriven.c)
 *     HidpPolledTimerDpc @ 0x180009700 (HidpPolledTimerDpc.c)
 *     HidpRestrictAccess @ 0x1800097D0 (HidpRestrictAccess.c)
 *     HidpPolledReadComplete @ 0x180009BD0 (HidpPolledReadComplete.c)
 *     CompleteQueuedIrpsForPolled @ 0x180009D3C (CompleteQueuedIrpsForPolled.c)
 *     HidpPdoRegisterDeviceInterface @ 0x18003F7B8 (HidpPdoRegisterDeviceInterface.c)
 *     HidpPdoSetProperties @ 0x18003FE34 (HidpPdoSetProperties.c)
 *     HidpPdoUnregisterDeviceInterface @ 0x180041184 (HidpPdoUnregisterDeviceInterface.c)
 *     HidpPdoStartDevice @ 0x180043324 (HidpPdoStartDevice.c)
 * Callees:
 *     TraceLoggingGetClassCollectionFailed @ 0x18002327C (TraceLoggingGetClassCollectionFailed.c)
 */

char *__fastcall GetHidclassCollection(__int64 a1, __int64 a2)
{
  char *v2; // r8
  char *v3; // rbx
  unsigned int v5; // r9d
  unsigned int i; // eax
  char *v7; // rcx

  v2 = *(char **)(a1 + 152);
  v3 = 0LL;
  if ( v2 && v2 != MmBadPointer )
  {
    v5 = *(_DWORD *)(a1 + 168);
    for ( i = 0; i < v5; ++i )
    {
      v7 = &v2[424 * i];
      if ( *(_DWORD *)v7 == (_DWORD)a2 )
      {
        v3 = &v2[424 * i];
        if ( !v7 )
          break;
        return v3;
      }
    }
  }
  TraceLoggingGetClassCollectionFailed(a1, a2);
  return v3;
}
