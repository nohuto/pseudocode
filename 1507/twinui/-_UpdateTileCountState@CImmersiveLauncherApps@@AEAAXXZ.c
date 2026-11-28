/*
 * XREFs of ?_UpdateTileCountState@CImmersiveLauncherApps@@AEAAXXZ @ 0x180296F54
 * Callers:
 *     ?OnScenarioStopping@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x1802906D0 (-OnScenarioStopping@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 */

void __fastcall CImmersiveLauncherApps::_UpdateTileCountState(CImmersiveLauncherApps *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // [rsp+40h] [rbp+8h] BYREF
  int v4; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF

  v3 = 0LL;
  v2 = (_QWORD *)((char *)this + 568);
  if ( *v2 && (int)Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(v2, &v3) >= 0 )
  {
    (*(void (__fastcall **)(__int64, int *, int *))(*(_QWORD *)v3 + 56LL))(v3, &v4, &v5);
    *((_DWORD *)this + 360) = v4;
    *((_DWORD *)this + 361) = v5;
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v3);
}
