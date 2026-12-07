/*
 * XREFs of HMValidateHandleNoRipNoIL
 * Callers:
 *     xxxDDETrackGetMessageHook
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall HMValidateHandleNoRipNoIL(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 UserSessionState; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rbx
  __int64 *v17; // r14
  __int16 v18; // cx

  v2 = 0LL;
  PtiCurrent();
  v8 = *(_QWORD *)(W32GetUserSessionState(v4, v3, v5, v6) + 21040);
  if ( (unsigned __int64)(unsigned __int16)a1 < *(_QWORD *)(v8 + 8) )
  {
    UserSessionState = W32GetUserSessionState(v8, v7, v9, v10);
    v16 = *(_DWORD *)(W32GetUserSessionState(v13, v12, v14, v15) + 21064) * (unsigned int)(unsigned __int16)a1
        + *(_QWORD *)(UserSessionState + 21056);
    v17 = (__int64 *)HMPkheFromPhe(v16);
    v18 = WORD1(a1) & 0x7FFF;
    if ( ((WORD1(a1) & 0x7FFF) == *(_WORD *)(v16 + 26) || v18 == 0x7FFF || !v18 && PsGetCurrentProcessWow64Process())
      && (*(_BYTE *)(v16 + 25) & 1) == 0
      && *(_BYTE *)(v16 + 24) == 11 )
    {
      v2 = *v17;
    }
  }
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent() + 130, 0, 0) & 0x20000000) != 0 )
  {
    return -(__int64)((unsigned int)ValidateHandleSecure(a1, 1LL) != 0) & v2;
  }
  return v2;
}
