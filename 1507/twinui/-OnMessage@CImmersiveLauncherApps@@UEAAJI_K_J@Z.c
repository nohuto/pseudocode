/*
 * XREFs of ?OnMessage@CImmersiveLauncherApps@@UEAAJI_K_J@Z @ 0x180290230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     ?_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z @ 0x180292C18 (-_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z.c)
 *     ?_ResetGridState@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z @ 0x180294DD8 (-_ResetGridState@CImmersiveLauncherApps@@AEAAXW4GRID_RESET_FLAGS@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::OnMessage(CImmersiveLauncherApps *this, int a2, unsigned __int64 a3)
{
  char v3; // r14
  __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  if ( a2 != 689 )
    return 0LL;
  if ( a3 <= 8 )
  {
    if ( (_DWORD)a3 != 1 )
    {
      if ( (_DWORD)a3 == 2 )
      {
LABEL_16:
        v3 = 1;
        goto LABEL_10;
      }
      if ( (_DWORD)a3 != 3 )
      {
        if ( (_DWORD)a3 != 4 && (_DWORD)a3 != 7 )
        {
          if ( (_DWORD)a3 != 8 )
            goto LABEL_10;
          goto LABEL_9;
        }
        goto LABEL_16;
      }
    }
LABEL_9:
    CImmersiveLauncherApps::_EnableTypeToSearchHook((CImmersiveLauncherApps *)((char *)this - 152), 1);
  }
LABEL_10:
  v7[0] = 0LL;
  if ( *((_QWORD *)this + 52)
    && (int)Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>((_QWORD *)this + 52, v7) >= 0 )
  {
    (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v7[0] + 280LL))(v7[0], a3);
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v7);
  if ( v3 )
    CImmersiveLauncherApps::_ResetGridState((char *)this - 152, 1LL);
  return 0LL;
}
