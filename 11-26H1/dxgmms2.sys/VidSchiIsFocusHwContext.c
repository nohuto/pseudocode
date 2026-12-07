/*
 * XREFs of ?VidSchiIsFocusHwContext@@YA_NPEAUVIDSCH_HW_CONTEXT@@@Z
 * Callers:
 *     ?VidSchiCompleteHwQueuePacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 *     ?VidSchiSubmitHwQueueMmIoFlipCommand@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@@Z
 * Callees:
 *     ?VidSchiIsFocusHwContextLegacyModel@@YA_NPEAUVIDSCH_HW_CONTEXT@@@Z
 */

char __fastcall VidSchiIsFocusHwContext(struct VIDSCH_HW_CONTEXT *a1)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)a1 + 2);
  if ( *(_BYTE *)(*(_QWORD *)(v1 + 24) + 7085LL) && *(_BYTE *)(v1 + 2155) )
  {
    return *((_DWORD *)a1 + 26) == 2;
  }
  else
  {
    return VidSchiIsFocusHwContextLegacyModel(a1);
  }
}
