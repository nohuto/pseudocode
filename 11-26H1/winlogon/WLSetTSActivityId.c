/*
 * XREFs of WLSetTSActivityId @ 0x140094254
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 *     ?UpdateTSActivityId@@YAHXZ @ 0x1400998C4 (-UpdateTSActivityId@@YAHXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall WLSetTSActivityId(__int128 *a1)
{
  __int128 v2; // xmm1

  RtlAcquireResourceExclusive(&g_TSActivityIdLock, 1u);
  v2 = *a1;
  prevTSActivityId = g_TSActivityId;
  g_TSActivityId = v2;
  RtlReleaseResource(&g_TSActivityIdLock);
}
