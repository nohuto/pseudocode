/*
 * XREFs of xxxMessageBeep
 * Callers:
 *     EditionMessageBeep
 *     NtUserMessageBeep
 *     xxxFlashEnabledPopup
 *     xxxMNChar
 *     xxxMNKeyFilter
 *     xxxRealDefWindowProc
 * Callees:
 *     ?PlaySync@CUserPlaySound@@AEAAJK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxOldMessageBeep
 *     xxxSoundSentry
 */

__int64 __fastcall xxxMessageBeep(char a1)
{
  struct tagTHREADINFO *v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  int v12; // edi
  __int64 UserSessionState; // rax

  v2 = PtiCurrent();
  v6 = 4;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v2 + 130, 0, 0) & 4) != 0 )
  {
    xxxOldMessageBeep(v3, (__int64)v2, v4, v5);
  }
  else
  {
    if ( (*(_DWORD *)(W32GetUserSessionState(v3, v2, v4, v5) + 68144) & 0x80000) != 0 )
    {
      v12 = a1 & 0xF0;
      switch ( v12 )
      {
        case 16:
          v6 = 1;
          break;
        case 32:
          v6 = 2;
          break;
        case 48:
          v6 = 3;
          break;
        default:
          if ( v12 != 64 )
          {
            v6 = 0;
          }
          break;
      }
      UserSessionState = W32GetUserSessionState(v8, v7, v9, v10);
      CUserPlaySound::PlaySync(*(CUserPlaySound **)(UserSessionState + 71816), v6);
    }
    xxxSoundSentry(v8, v7, v9, v10);
  }
  return 1LL;
}
