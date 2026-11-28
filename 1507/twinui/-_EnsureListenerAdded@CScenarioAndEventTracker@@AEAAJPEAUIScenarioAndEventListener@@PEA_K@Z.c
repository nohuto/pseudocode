/*
 * XREFs of ?_EnsureListenerAdded@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z @ 0x180129F38
 * Callers:
 *     ?RegisterForAllNotifications@CScenarioAndEventTracker@@UEAAJPEAUIScenarioAndEventListener@@@Z @ 0x18012A200 (-RegisterForAllNotifications@CScenarioAndEventTracker@@UEAAJPEAUIScenarioAndEventListener@@@Z.c)
 *     ?RegisterForEventNotifications@CScenarioAndEventTracker@@UEAAJPEAUIScenarioAndEventListener@@PEBW4IMMERSIVELAUNCHEREVENTNOTIFICATION@@IPEBW4IMMERSIVELAUNCHEREVENT@@I@Z @ 0x180579690 (-RegisterForEventNotifications@CScenarioAndEventTracker@@UEAAJPEAUIScenarioAndEventListener@@PEB.c)
 *     ?RegisterForScenarioNotifications@CScenarioAndEventTracker@@UEAAJPEAUIScenarioAndEventListener@@PEBW4IMMERSIVELAUNCHERSCENARIONOTIFICATION@@IPEBW4IMMERSIVELAUNCHERSCENARIO@@I@Z @ 0x180579780 (-RegisterForScenarioNotifications@CScenarioAndEventTracker@@UEAAJPEAUIScenarioAndEventListener@@.c)
 * Callees:
 *     ?_GetListenerIndex@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z @ 0x180129D48 (-_GetListenerIndex@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z.c)
 *     ?_AddListener@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z @ 0x180129DC4 (-_AddListener@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z.c)
 */

__int64 __fastcall CScenarioAndEventTracker::_EnsureListenerAdded(
        CScenarioAndEventTracker *this,
        struct IScenarioAndEventListener *a2,
        unsigned __int64 *a3)
{
  int ListenerIndex; // r9d
  unsigned __int64 v8; // [rsp+48h] [rbp+20h] BYREF

  ListenerIndex = CScenarioAndEventTracker::_GetListenerIndex(this, a2, &v8);
  if ( ListenerIndex == -2147023728 )
    ListenerIndex = CScenarioAndEventTracker::_AddListener(this, (struct IUnknown *)a2, &v8);
  if ( ListenerIndex >= 0 )
    *a3 = v8;
  return (unsigned int)ListenerIndex;
}
