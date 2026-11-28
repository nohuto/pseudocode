/*
 * XREFs of ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z @ 0x18038FE68
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x180027D50 (-_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1.c)
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1802CA950 (-_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z.c)
 * Callees:
 *     ?CcdPollAllDisplayAdapters@@YAJ_N@Z @ 0x18038FDC4 (-CcdPollAllDisplayAdapters@@YAJ_N@Z.c)
 */

LONG __fastcall CcdSetDisplayProjectionMode(enum DISPLAYCONFIG_TOPOLOGY_ID a1)
{
  __int32 v3; // ebx
  int v4; // eax

  if ( (a1 & 0xC0000000) != 0 )
  {
    if ( a1 != 0x40000000 && a1 != 0x80000000 )
      return 87;
    v3 = a1 | 0x80;
    v4 = 0;
  }
  else
  {
    CcdPollAllDisplayAdapters();
    v4 = 2048;
    v3 = a1 | 0x80;
  }
  return SetDisplayConfig(0, 0LL, 0, 0LL, v4 | v3);
}
