/*
 * XREFs of ?SetLauncherState@CScenarioAndEventTracker@@UEAAXPEAUILauncherState@@@Z @ 0x18012A0D0
 * Callers:
 *     ?_InitializeScenarioAndEventTracker@CImmersiveLauncher@@AEAAJXZ @ 0x1801112C8 (-_InitializeScenarioAndEventTracker@CImmersiveLauncher@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UILauncherState@@@WRL@Microsoft@@IEAAKXZ @ 0x18012A374 (-InternalRelease@-$ComPtr@UILauncherState@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CScenarioAndEventTracker::SetLauncherState(CScenarioAndEventTracker *this, struct ILauncherState *a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct ILauncherState **)this + 14) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct ILauncherState *))(*(_QWORD *)a2 + 8LL))(a2);
    v4 = *((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = a2;
    Microsoft::WRL::ComPtr<ILauncherState>::InternalRelease(&v4);
  }
}
