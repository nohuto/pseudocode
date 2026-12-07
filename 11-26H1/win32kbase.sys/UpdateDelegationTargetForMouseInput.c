/*
 * XREFs of UpdateDelegationTargetForMouseInput
 * Callers:
 *     ?UpdateForegroundForInput@CMouseProcessor@@AEAA_NPEAVCInputDest@@AEBVCButtonEvent@1@_J@Z
 * Callees:
 *     IsAnyDelegationEnabled
 *     IsCurrentSessionServiceSession
 *     IsKeyboardDelegationTarget
 *     SendMessageTo
 */

char __fastcall UpdateDelegationTargetForMouseInput(tagTHREADINFO *this)
{
  __int64 UserSessionState; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  _DWORD v11[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+38h] [rbp-10h]

  LODWORD(UserSessionState) = IsCurrentSessionServiceSession();
  if ( !(_DWORD)UserSessionState )
  {
    LOBYTE(UserSessionState) = IsAnyDelegationEnabled(v4, v3);
    if ( (_BYTE)UserSessionState )
    {
      LOBYTE(UserSessionState) = IsKeyboardDelegationTarget(this, v5, v6);
      if ( !(_BYTE)UserSessionState )
      {
        UserSessionState = W32GetUserSessionState(v8, v7);
        if ( *(_DWORD *)(*(_QWORD *)(UserSessionState + 20768) + 4LL) )
        {
          v9 = *((_QWORD *)this + 57);
          v12 = 0LL;
          v13 = 1LL;
          v11[0] = *(_DWORD *)(v9 + 56);
          v11[1] = (unsigned int)PsGetThreadId(*(PETHREAD *)this);
          LOBYTE(UserSessionState) = SendMessageTo(2LL, v11, 32LL);
        }
      }
    }
  }
  return UserSessionState;
}
