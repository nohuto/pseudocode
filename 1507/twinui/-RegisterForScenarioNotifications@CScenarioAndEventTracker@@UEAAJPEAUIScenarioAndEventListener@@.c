/*
 * XREFs of ?RegisterForScenarioNotifications@CScenarioAndEventTracker@@UEAAJPEAUIScenarioAndEventListener@@PEBW4IMMERSIVELAUNCHERSCENARIONOTIFICATION@@IPEBW4IMMERSIVELAUNCHERSCENARIO@@I@Z @ 0x180579780
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureListenerAdded@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z @ 0x180129F38 (-_EnsureListenerAdded@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z.c)
 *     ?RegisterForScenarioNotifications@CScenarioAndEventListener@@QEAAXPEBW4IMMERSIVELAUNCHERSCENARIONOTIFICATION@@IPEBW4IMMERSIVELAUNCHERSCENARIO@@I@Z @ 0x180579718 (-RegisterForScenarioNotifications@CScenarioAndEventListener@@QEAAXPEBW4IMMERSIVELAUNCHERSCENARIO.c)
 */

__int64 __fastcall CScenarioAndEventTracker::RegisterForScenarioNotifications(
        CScenarioAndEventTracker *this,
        struct IScenarioAndEventListener *a2,
        const enum IMMERSIVELAUNCHERSCENARIONOTIFICATION *a3,
        unsigned int a4,
        const enum IMMERSIVELAUNCHERSCENARIO *a5,
        unsigned int a6)
{
  int v9; // ebx
  unsigned __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v9 = CScenarioAndEventTracker::_EnsureListenerAdded(this, a2, v11);
  if ( v9 >= 0 )
    CScenarioAndEventListener::RegisterForScenarioNotifications(
      *(CScenarioAndEventListener **)(*((_QWORD *)this + 17) + 8 * v11[0]),
      a3,
      a4,
      a5,
      a6);
  return (unsigned int)v9;
}
