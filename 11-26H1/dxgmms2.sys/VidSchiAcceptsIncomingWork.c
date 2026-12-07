/*
 * XREFs of VidSchiAcceptsIncomingWork
 * Callers:
 *     ?VidSchFlushQueuePacketsInternal@@YAXPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_PACKET_TYPE@@IE_N@Z
 *     VidSchiWaitForSchedulerEvents
 *     VidSchTerminateAdapter
 * Callees:
 *     <none>
 */

bool __fastcall VidSchiAcceptsIncomingWork(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 376);
  return v1 == 1 || v1 == 3;
}
