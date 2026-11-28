/*
 * XREFs of ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x180548664
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x180447800 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x180448718 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 * Callees:
 *     ?CcdPollAllDisplayAdapters@@YAJ_N@Z @ 0x180548564 (-CcdPollAllDisplayAdapters@@YAJ_N@Z.c)
 */

LONG __fastcall CcdSetDisplayProjectionMode(enum DISPLAYCONFIG_TOPOLOGY_ID a1)
{
  int v3; // eax

  if ( (a1 & 0xC0000000) != 0 )
  {
    if ( a1 != 0x40000000 && a1 != 0x80000000 )
      return 87;
    v3 = 0;
  }
  else
  {
    CcdPollAllDisplayAdapters();
    v3 = 2048;
  }
  return SetDisplayConfig(0, 0LL, 0, 0LL, a1 | v3 | 0x80);
}
