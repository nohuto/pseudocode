/*
 * XREFs of PrepareForLogoff
 * Callers:
 *     NtUserPrepareForLogoff
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     PopAndFreeAlwaysW32ThreadLock
 *     RegisterPerUserKeyboardIndicators
 */

__int64 PrepareForLogoff()
{
  struct tagTHREADINFO *v0; // rdi
  int v1; // edx
  int v2; // ecx
  __int64 v3; // r8
  HANDLE v5; // rbx
  int v6; // edx
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 ProfileUserName; // rax
  int v11; // edx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int128 v14; // [rsp+20h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-28h]

  v0 = PtiCurrent();
  if ( !(unsigned __int8)tagPROCESSINFO::CanPerformUIOperation(*((_QWORD *)v0 + 57), 128LL) )
  {
    return 0LL;
  }
  v5 = *(HANDLE *)(W32GetUserSessionState(v2, v1, v3) + 64672);
  if ( PsGetThreadProcessId(*(PETHREAD *)v0) == v5 && !*(_WORD *)(W32GetUserSessionState(v7, v6, v8) + 70120) )
  {
    v9 = *(_QWORD *)(*((_QWORD *)v0 + 57) + 672LL);
    if ( v9 )
    {
      if ( *(_DWORD *)(v9 + 152) || *(_DWORD *)(v9 + 156) )
      {
        v15 = -1LL;
        v14 = 0LL;
        ProfileUserName = CreateProfileUserName((__int64)&v14);
        RegisterPerUserKeyboardIndicators(ProfileUserName, v11, v12);
        if ( v15 != -1 )
        {
          PopAndFreeAlwaysW32ThreadLock((__int64)&v14, v13);
        }
      }
    }
  }
  return 1LL;
}
