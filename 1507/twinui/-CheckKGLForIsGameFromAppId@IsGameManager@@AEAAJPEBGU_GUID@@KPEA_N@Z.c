/*
 * XREFs of ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_N@Z @ 0x180038400
 * Callers:
 *     ?IsGameFromAppId@IsGameManager@@UEAAJPEBGPEA_N1@Z @ 0x180039320 (-IsGameFromAppId@IsGameManager@@UEAAJPEBGPEA_N1@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18003F410 (-GetGameEntryFromAppId@CQueryKnownGameList@@UEAAJPEBGPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_N@Z @ 0x1800BD1B4 (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsGameManager::CheckKGLForIsGameFromAppId(
        IsGameManager *this,
        const unsigned __int16 *a2,
        struct _GUID *a3,
        unsigned int a4,
        bool *a5)
{
  bool *v9; // r15
  __int64 v10; // rbx
  int (*v11)(CQueryKnownGameList *__hidden, const unsigned __int16 *, struct KnownGameList::IGameEntry **); // rdi
  int GameEntryFromAppId; // eax
  unsigned int v13; // ebx
  unsigned int v14; // edi
  struct KnownGameList::IGameEntry *v15; // rsi
  int v17; // eax
  char v18; // al
  int updated; // eax
  int v20; // [rsp+20h] [rbp-40h]
  struct KnownGameList::IGameEntry *v21; // [rsp+30h] [rbp-30h] BYREF
  LPCRITICAL_SECTION lpCriticalSection[3]; // [rsp+38h] [rbp-28h] BYREF
  struct _GUID v23; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  char v25; // [rsp+90h] [rbp+30h] BYREF
  char v26; // [rsp+92h] [rbp+32h]

  lpCriticalSection[1] = (LPCRITICAL_SECTION)-2LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock((char *)this + 32, lpCriticalSection);
  v21 = 0LL;
  v9 = a5;
  *a5 = 0;
  v10 = *((_QWORD *)this + 3);
  if ( v10 )
  {
    v11 = *(int (**)(CQueryKnownGameList *__hidden, const unsigned __int16 *, struct KnownGameList::IGameEntry **))(*(_QWORD *)v10 + 56LL);
    if ( v11 == CQueryKnownGameList::GetGameEntryFromAppId )
      GameEntryFromAppId = CQueryKnownGameList::GetGameEntryFromAppId(*((CQueryKnownGameList **)this + 3), a2, &v21);
    else
      GameEntryFromAppId = ((__int64 (__fastcall *)(_QWORD, const unsigned __int16 *, struct KnownGameList::IGameEntry **))v11)(
                             *((_QWORD *)this + 3),
                             a2,
                             &v21);
    v13 = GameEntryFromAppId;
    v14 = -2147023728;
    if ( GameEntryFromAppId != -2147023728 )
    {
      if ( GameEntryFromAppId >= 0 )
      {
        v17 = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, char *))(*(_QWORD *)v21 + 32LL))(v21, &v25);
        v14 = v17;
        if ( v17 >= 0 )
        {
          v18 = 1;
          if ( v25 == 1 || v26 == 1 )
            v18 = 0;
          *v9 = v18;
          v23 = *a3;
          updated = IsGameManager::UpdateGameConfigStoreFromKGL(this, v21, &v23, a4, 0);
          if ( updated < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x2E9,
              (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
              (const char *)(unsigned int)updated);
          v14 = 0;
        }
        else
        {
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            (void *)0x2E0,
            (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
            (const char *)(unsigned int)v17,
            v20);
        }
      }
      else
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x2DE,
          (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)(unsigned int)GameEntryFromAppId,
          v20);
        v14 = v13;
      }
    }
  }
  else
  {
    v14 = -2147467261;
  }
  v15 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(struct KnownGameList::IGameEntry *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( lpCriticalSection[0] )
    LeaveCriticalSection(lpCriticalSection[0]);
  return v14;
}
