/*
 * XREFs of xxxPlayEventSound
 * Callers:
 *     NtUserPlayEventSound
 *     xxxMenuWindowProc
 *     xxxMNCancel
 *     xxxMNOpenHierarchy
 *     xxxSnapWindow
 *     xxxSysCommand
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxPlaySoundAsynchronous@CUserPlaySound@@SAJK@Z
 */

__int64 __fastcall xxxPlayEventSound(unsigned int a1)
{
  struct tagTHREADINFO *v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9

  v2 = PtiCurrent();
  if ( (*(_DWORD *)(W32GetUserSessionState(v4, v3, v5, v6) + 68144) & 0x1000000) != 0
    && (_InterlockedCompareExchange((volatile signed __int32 *)v2 + 130, 0, 0) & 4) == 0 )
  {
    CUserPlaySound::xxxPlaySoundAsynchronous(a1, v7, v8, v9);
  }
  return 1LL;
}
