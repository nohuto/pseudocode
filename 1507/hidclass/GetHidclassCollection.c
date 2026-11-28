/*
 * XREFs of GetHidclassCollection @ 0x1C00024B0
 * Callers:
 *     HidpCopyInputReportToUser @ 0x1C00018AC (HidpCopyInputReportToUser.c)
 *     HidpIrpMajorDeviceControl @ 0x1C00029E0 (HidpIrpMajorDeviceControl.c)
 *     HidpRestrictAccess @ 0x1C0006C10 (HidpRestrictAccess.c)
 *     CompleteQueuedIrpsForPolled @ 0x1C00107E8 (CompleteQueuedIrpsForPolled.c)
 *     HidpPolledReadComplete @ 0x1C0010D40 (HidpPolledReadComplete.c)
 *     HidpPolledReadComplete_TimerDriven @ 0x1C0010EF0 (HidpPolledReadComplete_TimerDriven.c)
 *     HidpPolledTimerDpc @ 0x1C0010F60 (HidpPolledTimerDpc.c)
 *     AllocCollectionResources @ 0x1C001F260 (AllocCollectionResources.c)
 *     HidpStartCollectionPDO @ 0x1C0021610 (HidpStartCollectionPDO.c)
 *     HidpSetProperties @ 0x1C0021770 (HidpSetProperties.c)
 *     HidpRegisterDeviceInterface @ 0x1C0021980 (HidpRegisterDeviceInterface.c)
 *     FreeCollectionResources @ 0x1C0026610 (FreeCollectionResources.c)
 *     HidpUnregisterDeviceInterface @ 0x1C0026B88 (HidpUnregisterDeviceInterface.c)
 * Callees:
 *     TraceLoggingGetClassCollectionFailed @ 0x1C000F6FC (TraceLoggingGetClassCollectionFailed.c)
 */

char *__fastcall GetHidclassCollection(__int64 a1, unsigned int a2)
{
  _DWORD *v2; // r8
  char *v3; // rbx
  unsigned int v4; // r10d
  int v5; // eax

  v2 = *(_DWORD **)(a1 + 80);
  v3 = 0LL;
  if ( !v2 )
    goto LABEL_6;
  if ( v2 == MmBadPointer )
    goto LABEL_6;
  v4 = *(_DWORD *)(a1 + 96);
  v5 = 0;
  if ( !v4 )
    goto LABEL_6;
  while ( v2[78 * v5] != a2 )
  {
    if ( ++v5 >= v4 )
      goto LABEL_6;
  }
  v3 = (char *)&v2[78 * v5];
  if ( !v3 )
LABEL_6:
    TraceLoggingGetClassCollectionFailed(a1, a2);
  return v3;
}
