/*
 * XREFs of ?OnHiding@CImmersiveLauncherApps@@UEAAJXZ @ 0x18028F690
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     ?_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z @ 0x180292C18 (-_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z.c)
 *     ?_NotifyHostedControls@CImmersiveLauncherApps@@AEBAXW4HOSTED_CONTROL_HOST_NOTIFICATION@1@@Z @ 0x180293EC8 (-_NotifyHostedControls@CImmersiveLauncherApps@@AEBAXW4HOSTED_CONTROL_HOST_NOTIFICATION@1@@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::OnHiding(CImmersiveLauncherApps *this)
{
  __int64 v1; // rsi
  __int64 v3; // rbx
  int v4; // eax
  int v5; // esi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 63);
  *((_BYTE *)this + 673) = 0;
  if ( v1 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 56LL))(v1, 10LL);
  CImmersiveLauncherApps::_NotifyHostedControls((char *)this - 136, 4LL);
  v3 = 0LL;
  v7 = 0LL;
  if ( *((_QWORD *)this + 54) )
  {
    v4 = Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>((_QWORD *)this + 54, &v7);
    v3 = v7;
    v5 = v4;
  }
  else
  {
    v5 = -2147467259;
  }
  if ( v5 >= 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 48LL))(v3);
  CImmersiveLauncherApps::_EnableTypeToSearchHook((CImmersiveLauncherApps *)((char *)this - 136), 0);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v7);
  return (unsigned int)v5;
}
