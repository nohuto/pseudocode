/*
 * XREFs of ?IsZbandBelow@ImmersiveMonitorHelper@@AEBA_NW4ZBID@@@Z @ 0x18000AE34
 * Callers:
 *     ?ActiveZBandChangedForMonitor@ImmersiveMonitorHelper@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1800688B0 (-ActiveZBandChangedForMonitor@ImmersiveMonitorHelper@@UEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANG.c)
 * Callees:
 *     <none>
 */

char __fastcall ImmersiveMonitorHelper::IsZbandBelow(__int64 a1, int a2)
{
  char result; // al

  result = 0;
  if ( a2 == 1 || a2 == 5 || a2 > 7 && a2 <= 12 )
    return 1;
  return result;
}
