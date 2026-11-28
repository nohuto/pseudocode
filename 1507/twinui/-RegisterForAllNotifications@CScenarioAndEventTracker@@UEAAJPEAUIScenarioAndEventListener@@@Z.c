/*
 * XREFs of ?RegisterForAllNotifications@CScenarioAndEventTracker@@UEAAJPEAUIScenarioAndEventListener@@@Z @ 0x18012A200
 * Callers:
 *     ?_InitializeScenarioAndEventTracker@CImmersiveLauncher@@AEAAJXZ @ 0x1801112C8 (-_InitializeScenarioAndEventTracker@CImmersiveLauncher@@AEAAJXZ.c)
 * Callees:
 *     ?_EnsureListenerAdded@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z @ 0x180129F38 (-_EnsureListenerAdded@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

__int64 __fastcall CScenarioAndEventTracker::RegisterForAllNotifications(
        CScenarioAndEventTracker *this,
        struct IScenarioAndEventListener *a2)
{
  int v3; // edi
  __int64 v4; // rdx
  __int64 v5; // rbx
  unsigned __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = CScenarioAndEventTracker::_EnsureListenerAdded(this, a2, &v7);
  if ( v3 >= 0 )
  {
    v4 = *((_QWORD *)this + 17);
    v5 = *(_QWORD *)(v4 + 8 * v7);
    LOBYTE(v4) = 1;
    memset_0((void *)(v5 + 40), v4, 0x46uLL);
    *(_WORD *)(v5 + 110) = 257;
  }
  return (unsigned int)v3;
}
