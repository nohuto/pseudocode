/*
 * XREFs of ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012840C
 * Callers:
 *     ?_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z @ 0x1801281A8 (-_CallWithRetryWorker@CImmersiveLauncherWrapper@@AEAAJP6AJPEBXPEAUIUnknown@@@Z0AEBU_GUID@@I@Z.c)
 *     ?_GetListenerIndex@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z @ 0x180129D48 (-_GetListenerIndex@CScenarioAndEventTracker@@AEAAJPEAUIScenarioAndEventListener@@PEA_K@Z.c)
 *     _lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_::operator() @ 0x18045D11C (_lambda_5ada6b3082aa4d63ad8ec4815c80fcd7_--operator().c)
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x18045D3D0 (-Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z.c)
 *     ?DebugStringPopupHwnd@@YAPEBDPEAVCAgileObjectContainer@@@Z @ 0x18046C05C (-DebugStringPopupHwnd@@YAPEBDPEAVCAgileObjectContainer@@@Z.c)
 *     ?CanScenarioStop@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0PEAHPEAW42@@Z @ 0x180579160 (-CanScenarioStop@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0PEAHPEAW42@@Z.c)
 *     ?OnEventFired@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHEREVENT@@@Z @ 0x1805792E0 (-OnEventFired@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHEREVENT@@@Z.c)
 *     ?OnEventFiring@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHEREVENT@@@Z @ 0x180579370 (-OnEventFiring@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHEREVENT@@@Z.c)
 *     ?OnScenarioStarted@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x180579400 (-OnScenarioStarted@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 *     ?OnScenarioStarting@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0@Z @ 0x1805794A0 (-OnScenarioStarting@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0@Z.c)
 *     ?OnScenarioStopped@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x180579540 (-OnScenarioStopped@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 *     ?OnScenarioStopping@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1805795E0 (-OnScenarioStopping@CScenarioAndEventListener@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x18006269C (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAgileObjectContainer::AutoQueryInterface(
        CAgileObjectContainer *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 result; // rax
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  result = CAgileObjectContainer::s_GetCurrentApartmentId(&v7);
  if ( (int)result >= 0 )
  {
    if ( v7 == *((_DWORD *)this + 6) )
      return (***((__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))this + 1))(
               *((_QWORD *)this + 1),
               a2,
               a3);
    else
      return AgileGitPtr::CopyLocal((CAgileObjectContainer *)((char *)this + 16), a2, a3);
  }
  return result;
}
