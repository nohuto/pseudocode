/*
 * XREFs of ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_N_N@Z @ 0x1800BBFC8
 * Callers:
 *     ?GetActiveGameBarPid@BroadcastDVRComponent@@AEAAKXZ @ 0x1800BB9F4 (-GetActiveGameBarPid@BroadcastDVRComponent@@AEAAKXZ.c)
 *     ?ResumeGameControllerHook@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BBC3C (-ResumeGameControllerHook@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x1800BC6E0 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@_NPEA_N@Z @ 0x1801FF28C (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?KGLIsLoaded@IsGameManager@@UEAA_NXZ @ 0x1800383E0 (-KGLIsLoaded@IsGameManager@@UEAA_NXZ.c)
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x180038F60 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 *     ?IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x1800BB7B0 (-IsGameDVRGroupPolicyEnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ?ResetGameControllerSystemInfo@BroadcastDVRComponent@@AEAAJ_N@Z @ 0x1800BBAC8 (-ResetGameControllerSystemInfo@BroadcastDVRComponent@@AEAAJ_N@Z.c)
 *     ?StartGameControllerHook@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BBBF8 (-StartGameControllerHook@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?VerifyGamesAppInstalled@BroadcastDVRComponent@@AEAAJXZ @ 0x1800BBEE0 (-VerifyGamesAppInstalled@BroadcastDVRComponent@@AEAAJXZ.c)
 *     ?SetGameDvrEnabledProperty@IsGameManager@@UEAAJ_N@Z @ 0x1800BDB30 (-SetGameDvrEnabledProperty@IsGameManager@@UEAAJ_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall BroadcastDVRComponent::IsGameDVREnabled(BroadcastDVRComponent *this, unsigned __int64 a2)
{
  char v3; // bp
  IsGameManager *v4; // rdi
  _BOOL8 (__fastcall *v5)(IsGameManager *); // rsi
  bool v7; // al
  __int64 v8; // rdi
  int (*v9)(IsGameManager *__hidden, bool); // rbp
  int v10; // eax
  int started; // eax
  ULONGLONG TickCount64; // rax
  IsGameManager *v14; // rdi
  void (__fastcall *v15)(IsGameManager *); // rsi
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_BYTE *)this + 404);
  if ( *((_QWORD *)this + 27) )
  {
    if ( !*((_BYTE *)this + 407) && (_BYTE)a2 )
    {
      TickCount64 = GetTickCount64();
      a2 = *((_QWORD *)this + 55);
      if ( !a2 || TickCount64 > a2 + 30000 && a2 < *((_QWORD *)this + 54) + 1800000LL )
      {
        *((_QWORD *)this + 55) = TickCount64;
        BroadcastDVRComponent::VerifyGamesAppInstalled(this);
      }
      if ( *((_BYTE *)this + 407) == 1 )
      {
        v14 = (IsGameManager *)*((_QWORD *)this + 27);
        v15 = *(void (__fastcall **)(IsGameManager *))(*(_QWORD *)v14 + 40LL);
        if ( v15 == IsGameManager::ReloadKnownGameList )
          IsGameManager::ReloadKnownGameList(v14);
        else
          v15(*((IsGameManager **)this + 27));
      }
    }
    v7 = 0;
    if ( *((_BYTE *)this + 405) && BroadcastDVRComponent::IsGameDVRGroupPolicyEnabled(this) && *((_BYTE *)this + 407) )
    {
      v4 = (IsGameManager *)*((_QWORD *)this + 27);
      v5 = *(_BOOL8 (__fastcall **)(IsGameManager *))(*(_QWORD *)v4 + 48LL);
      if ( v5 == IsGameManager::KGLIsLoaded ? IsGameManager::KGLIsLoaded(v4) : v5(*((IsGameManager **)this + 27)) )
        v7 = 1;
    }
    *((_BYTE *)this + 404) = v7;
  }
  else
  {
    *((_BYTE *)this + 404) = 0;
  }
  if ( v3 != *((_BYTE *)this + 404) )
  {
    v8 = *((_QWORD *)this + 27);
    if ( v8 )
    {
      v9 = *(int (**)(IsGameManager *__hidden, bool))(*(_QWORD *)v8 + 64LL);
      if ( v9 == IsGameManager::SetGameDvrEnabledProperty )
      {
        v10 = IsGameManager::SetGameDvrEnabledProperty(*((IsGameManager **)this + 27), *((_BYTE *)this + 404));
      }
      else
      {
        LOBYTE(a2) = *((_BYTE *)this + 404);
        v10 = ((__int64 (__fastcall *)(_QWORD, unsigned __int64))v9)(*((_QWORD *)this + 27), a2);
      }
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6BB,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v10);
    }
    if ( *((_BYTE *)this + 404) )
    {
      started = BroadcastDVRComponent::StartGameControllerHook(this);
      if ( started < 0 )
      {
        v16 = 1730LL;
LABEL_37:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)started);
      }
    }
    else
    {
      started = BroadcastDVRComponent::ResetGameControllerSystemInfo(this, 1);
      if ( started < 0 )
      {
        v16 = 1734LL;
        goto LABEL_37;
      }
    }
  }
  return *((_BYTE *)this + 404);
}
