/*
 * XREFs of ?RegisterForScenarioNotifications@CScenarioAndEventListener@@QEAAXPEBW4IMMERSIVELAUNCHERSCENARIONOTIFICATION@@IPEBW4IMMERSIVELAUNCHERSCENARIO@@I@Z @ 0x180579718
 * Callers:
 *     ?RegisterForScenarioNotifications@CScenarioAndEventTracker@@UEAAJPEAUIScenarioAndEventListener@@PEBW4IMMERSIVELAUNCHERSCENARIONOTIFICATION@@IPEBW4IMMERSIVELAUNCHERSCENARIO@@I@Z @ 0x180579780 (-RegisterForScenarioNotifications@CScenarioAndEventTracker@@UEAAJPEAUIScenarioAndEventListener@@.c)
 * Callees:
 *     <none>
 */

void __fastcall CScenarioAndEventListener::RegisterForScenarioNotifications(
        CScenarioAndEventListener *this,
        const enum IMMERSIVELAUNCHERSCENARIONOTIFICATION *a2,
        unsigned int a3,
        const enum IMMERSIVELAUNCHERSCENARIO *a4,
        unsigned int a5)
{
  __int64 v5; // r10
  unsigned __int64 v7; // r11
  unsigned __int64 i; // r8
  __int64 v9; // rdx

  v5 = a5;
  if ( a5 )
  {
    v7 = a3;
    do
    {
      for ( i = 0LL; i < v7; *((_BYTE *)this + 5 * *(int *)a4 + v9 + 40) = 1 )
        v9 = *((int *)a2 + i++);
      a4 = (const enum IMMERSIVELAUNCHERSCENARIO *)((char *)a4 + 4);
      --v5;
    }
    while ( v5 );
  }
}
