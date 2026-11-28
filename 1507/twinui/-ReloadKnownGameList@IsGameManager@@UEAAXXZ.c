/*
 * XREFs of ?ReloadKnownGameList@IsGameManager@@UEAAXXZ @ 0x180038F60
 * Callers:
 *     ?DirChangeCallback@IsGameManager@@CAXPEAXE@Z @ 0x180060930 (-DirChangeCallback@IsGameManager@@CAXPEAXE@Z.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_N_N@Z @ 0x1800BBFC8 (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_N_N@Z.c)
 *     ?CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ @ 0x1800BC6E0 (-CompleteInitializationTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateGameDVRKGLCopy@IsGameManager@@AEAAXK@Z @ 0x180038AC4 (-UpdateGameDVRKGLCopy@IsGameManager@@AEAAXK@Z.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJXZ @ 0x180038E14 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 */

void __fastcall IsGameManager::ReloadKnownGameList(IsGameManager *this)
{
  int v2; // eax
  int KGLFromGameDVRFolder; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  if ( !_InterlockedExchange((volatile __int32 *)this + 18, 1) )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 32, &lpCriticalSection);
    if ( !*((_QWORD *)this + 3) )
    {
      KGLFromGameDVRFolder = IsGameManager::LoadKGLFromGameDVRFolder((struct _GUID *)this);
      if ( KGLFromGameDVRFolder < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x119,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)KGLFromGameDVRFolder);
    }
    IsGameManager::UpdateGameDVRKGLCopy((__int64)this, *((_DWORD *)this + 19));
    v2 = IsGameManager::LoadKGLFromGameDVRFolder((struct _GUID *)this);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x120,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
        (const char *)(unsigned int)v2);
    _InterlockedExchange((volatile __int32 *)this + 18, 0);
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
  }
}
