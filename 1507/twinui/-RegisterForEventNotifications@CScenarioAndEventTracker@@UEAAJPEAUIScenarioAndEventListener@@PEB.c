/*
 * XREFs of ?RegisterForEventNotifications@CScenarioAndEventTracker@@UEAAJPEAUIScenarioAndEventListener@@PEBW4IMMERSIVELAUNCHEREVENTNOTIFICATION@@IPEBW4IMMERSIVELAUNCHEREVENT@@I@Z @ 0x180579690
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureListenerAdded@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z @ 0x180129F38 (-_EnsureListenerAdded@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z.c)
 */

__int64 __fastcall CScenarioAndEventTracker::RegisterForEventNotifications(
        CScenarioAndEventTracker *this,
        struct IScenarioAndEventListener *a2,
        const enum IMMERSIVELAUNCHEREVENTNOTIFICATION *a3,
        unsigned int a4,
        const enum IMMERSIVELAUNCHEREVENT *a5,
        unsigned int a6)
{
  unsigned __int64 v7; // rdi
  int v9; // r11d
  __int64 v10; // r8
  __int64 v11; // rbx
  unsigned __int64 v13; // rdx
  __int64 v14; // rax
  unsigned __int64 v16[3]; // [rsp+20h] [rbp-18h] BYREF

  v7 = a4;
  v9 = CScenarioAndEventTracker::_EnsureListenerAdded(this, a2, v16);
  if ( v9 >= 0 )
  {
    v10 = a6;
    v11 = *(_QWORD *)(*((_QWORD *)this + 17) + 8 * v16[0]);
    if ( a6 )
    {
      do
      {
        v13 = 0LL;
        if ( (_DWORD)v7 )
        {
          do
          {
            v14 = *((int *)a3 + v13++);
            *(_BYTE *)(v11 + v14 + 2LL * *(int *)a5 + 110) = 1;
          }
          while ( v13 < v7 );
        }
        a5 = (const enum IMMERSIVELAUNCHEREVENT *)((char *)a5 + 4);
        --v10;
      }
      while ( v10 );
    }
  }
  return (unsigned int)v9;
}
