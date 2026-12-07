/*
 * XREFs of ?CcdSetDisplayProjectionMode@@YAJW4DISPLAYCONFIG_TOPOLOGY_ID@@@Z
 * Callers:
 *     ?_DoProjectionTask@CProjectionManager@@AEAAJW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z
 *     ?_DoStopProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z
 * Callees:
 *     ?CcdPollAllDisplayAdapters@@YAJ_N@Z
 */

LONG __fastcall CcdSetDisplayProjectionMode(enum DISPLAYCONFIG_TOPOLOGY_ID a1)
{
  __int32 v3; // ebx
  int v4; // eax

  if ( (a1 & 0xC0000000) != 0 )
  {
    if ( a1 != 0x40000000 && a1 != 0x80000000 )
    {
      return 87;
    }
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
