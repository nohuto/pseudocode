/*
 * XREFs of ?GetLaunchOccurred@CImmersiveLauncherApps@@UEAAJPEAH@Z @ 0x18028DFD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 */

__int64 __fastcall CImmersiveLauncherApps::GetLaunchOccurred(CImmersiveLauncherApps *this, int *a2)
{
  _QWORD *v2; // rcx
  int v3; // esi
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_QWORD *)((char *)this + 496);
  v3 = 0;
  if ( *v2 )
  {
    v6 = 0LL;
    v3 = Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(v2, &v6);
    if ( v3 >= 0 )
      *a2 = (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v6);
  }
  return (unsigned int)v3;
}
