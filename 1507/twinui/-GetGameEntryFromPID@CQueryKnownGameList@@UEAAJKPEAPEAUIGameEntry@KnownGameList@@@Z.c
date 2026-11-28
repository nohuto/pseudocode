/*
 * XREFs of ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18003F450
 * Callers:
 *     ?IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEA_N1@Z @ 0x180038FE0 (-IsWin32GameFromHwnd@IsGameManager@@UEAAJPEAUHWND__@@PEA_N1@Z.c)
 * Callees:
 *     ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x18003E450 (-GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18003E980 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQueryKnownGameList::GetGameEntryFromPID(
        CQueryKnownGameList *this,
        DWORD a2,
        struct KnownGameList::IGameEntry **a3)
{
  int ProcessNameByPID; // eax
  unsigned int v7; // ebx
  unsigned __int16 *v8; // rsi
  int GameEntryByIdentifier; // eax
  unsigned int v10; // edi
  __int64 v12; // r9
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned __int16 *v15; // [rsp+60h] [rbp+18h] BYREF

  v15 = 0LL;
  if ( !a3 )
  {
    v7 = -2147467261;
    v12 = 2147500035LL;
    v13 = 265LL;
LABEL_8:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)v12,
      -2);
    return v7;
  }
  *a3 = 0LL;
  ProcessNameByPID = CQueryKnownGameList::GetProcessNameByPID(this, a2, &v15);
  v7 = ProcessNameByPID;
  if ( ProcessNameByPID < 0 )
  {
    v12 = (unsigned int)ProcessNameByPID;
    v13 = 269LL;
    goto LABEL_8;
  }
  v8 = v15;
  GameEntryByIdentifier = CQueryKnownGameList::GetGameEntryByIdentifier(this, v15, a2, a3);
  v10 = GameEntryByIdentifier;
  v7 = -2147023728;
  if ( GameEntryByIdentifier != -2147023728 )
  {
    if ( GameEntryByIdentifier >= 0 )
    {
      v7 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x112,
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (const char *)(unsigned int)GameEntryByIdentifier,
        -2);
      v7 = v10;
    }
  }
  operator delete[](v8);
  return v7;
}
