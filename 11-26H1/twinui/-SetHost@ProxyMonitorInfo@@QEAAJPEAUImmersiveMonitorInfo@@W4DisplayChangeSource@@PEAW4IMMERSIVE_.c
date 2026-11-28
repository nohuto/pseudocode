/*
 * XREFs of ?SetHost@ProxyMonitorInfo@@QEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@PEAW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180274008
 * Callers:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x1800B2314 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 * Callees:
 *     ?CompareMonitorInfo@ImmersiveMonitorInfo@@QEAA?AW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@PEAU1@@Z @ 0x180272BB0 (-CompareMonitorInfo@ImmersiveMonitorInfo@@QEAA-AW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@PEAU1@.c)
 */

__int64 __fastcall ProxyMonitorInfo::SetHost(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 v5; // rdx
  int v9; // eax

  *a4 = 0;
  v5 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = a2;
  if ( a2 )
  {
    v9 = ImmersiveMonitorInfo::CompareMonitorInfo(a2, v5);
    *(_DWORD *)(a1 + 16) = v9;
    if ( a3 == 4 || a3 == 5 )
    {
      v9 |= 0x80u;
      *(_DWORD *)(a1 + 16) = v9;
    }
    *a4 = v9;
  }
  return 0LL;
}
