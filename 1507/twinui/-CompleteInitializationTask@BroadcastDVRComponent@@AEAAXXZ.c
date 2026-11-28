/*
 * XREFs of ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x1800BC6E0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_c17ad76a0ae94297116fbb4ff427d290_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800BB7A0 (-Run@-$CTaskWrapper@V_lambda_c17ad76a0ae94297116fbb4ff427d290_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetKGLRefreshedCallback@IsGameManager@@UEAAXP6AXPEAX@Z0@Z @ 0x1800383F0 (-SetKGLRefreshedCallback@IsGameManager@@UEAAXP6AXPEAX@Z0@Z.c)
 *     ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x180038F60 (-ReloadKnownGameList@IsGameManager@@UEAAXXZ.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_N_N@Z @ 0x1800BBFC8 (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_N_N@Z.c)
 *     ?RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ @ 0x1800BC4E8 (-RegisterNotifications@BroadcastDVRComponent@@QEAAXXZ.c)
 *     ?RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1800BC6A4 (-RegisterHotkeys@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     ?CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z @ 0x1800BCEA8 (-CreateIsGameManager@@YAJPEAPEAUIIsGameManager@@@Z.c)
 *     ?SetGameDvrEnabledProperty@IsGameManager@@UEAAJ_N@Z @ 0x1800BDB30 (-SetGameDvrEnabledProperty@IsGameManager@@UEAAJ_N@Z.c)
 *     ?IsWindowsServer@@YA_NXZ @ 0x1800F7CAC (-IsWindowsServer@@YA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall BroadcastDVRComponent::CompleteInitializationTask(BroadcastDVRComponent *this)
{
  IsGameManager **v2; // rdi
  int IsGameManager; // eax
  unsigned __int64 v4; // rdx
  void (__fastcall *v5)(IsGameManager *, void (*)(void *), void *); // rbp
  void (__fastcall *v6)(IsGameManager *); // rbp
  __int64 v7; // rdx
  IsGameManager *v8; // rdi
  int (*v9)(IsGameManager *__hidden, bool); // rsi
  int v10; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 392) && !IsWindowsServer() && MFStartup(0x20070u, 0) >= 0 )
  {
    MFShutdown();
    v2 = (IsGameManager **)((char *)this + 216);
    IsGameManager = CreateIsGameManager((struct IIsGameManager **)this + 27);
    if ( IsGameManager < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xA5,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)IsGameManager);
    BroadcastDVRComponent::RegisterNotifications(this);
    BroadcastDVRComponent::RegisterHotkeys(this, 0);
    if ( *v2 )
    {
      v5 = *(void (__fastcall **)(IsGameManager *, void (*)(void *), void *))(*(_QWORD *)*v2 + 72LL);
      if ( v5 == IsGameManager::SetKGLRefreshedCallback )
        IsGameManager::SetKGLRefreshedCallback(*v2, (void (*)(void *))BroadcastDVRComponent::KGLRefreshedCallback, this);
      else
        v5(*v2, (void (*)(void *))BroadcastDVRComponent::KGLRefreshedCallback, this);
      v6 = *(void (__fastcall **)(IsGameManager *))(*(_QWORD *)*v2 + 40LL);
      if ( v6 == IsGameManager::ReloadKnownGameList )
        IsGameManager::ReloadKnownGameList(*v2);
      else
        v6(*v2);
    }
    LOBYTE(v4) = 1;
    BroadcastDVRComponent::IsGameDVREnabled(this, v4);
    v8 = *v2;
    if ( v8 )
    {
      v9 = *(int (**)(IsGameManager *__hidden, bool))(*(_QWORD *)v8 + 64LL);
      if ( v9 == IsGameManager::SetGameDvrEnabledProperty )
      {
        v10 = IsGameManager::SetGameDvrEnabledProperty(v8, *((_BYTE *)this + 404));
      }
      else
      {
        LOBYTE(v7) = *((_BYTE *)this + 404);
        v10 = ((__int64 (__fastcall *)(IsGameManager *, __int64))v9)(v8, v7);
      }
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xBC,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v10);
    }
    *((_BYTE *)this + 392) = 1;
  }
}
