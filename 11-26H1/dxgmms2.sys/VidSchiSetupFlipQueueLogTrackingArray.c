/*
 * XREFs of ?VidSchiSetupFlipQueueLogTrackingArray@@YAXPEAU_VIDSCH_GLOBAL@@QEAK@Z
 * Callers:
 *     ?VidSchiObserveHwFlipQueueUpdates@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAPEAU_KEVENT@@PEA_N@Z
 * Callees:
 *     memset
 */

void __fastcall VidSchiSetupFlipQueueLogTrackingArray(struct _VIDSCH_GLOBAL *a1, unsigned int *const a2)
{
  unsigned int v2; // eax

  v2 = *((_DWORD *)a1 + 40);
  if ( v2 )
  {
    memset(a2, -1, 4LL * v2);
  }
}
