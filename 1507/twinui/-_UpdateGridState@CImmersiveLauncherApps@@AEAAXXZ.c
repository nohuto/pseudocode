/*
 * XREFs of ?_UpdateGridState@CImmersiveLauncherApps@@AEAAXXZ @ 0x180296A08
 * Callers:
 *     ?OnScenarioStarting@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0@Z @ 0x180290370 (-OnScenarioStarting@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 */

void __fastcall CImmersiveLauncherApps::_UpdateGridState(CImmersiveLauncherApps *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  v2 = (_QWORD *)((char *)this + 568);
  if ( *v2 && (int)Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(v2, &v3) >= 0 )
  {
    (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 64LL))(v3, (char *)this + 852);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 72LL))(v3);
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v3);
}
