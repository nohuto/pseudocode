/*
 * XREFs of ?ShouldCallLowLevelHookOwner@@YA_NPEAUtagTHREADINFO@@PEAUtagHOOK@@W4CallHookHints@@@Z
 * Callers:
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 * Callees:
 *     ?IsForegroundShellFrameQueueAccessible@@YAHPEBUtagTHREADINFO@@@Z
 */

bool __fastcall ShouldCallLowLevelHookOwner(__int64 a1, __int64 a2, char a3)
{
  __int64 v5; // rsi
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+38h] [rbp-10h]

  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 456LL);
  if ( *(int *)(v5 + 12) < 0 )
  {
    return 1;
  }
  if ( (a3 & 2) == 0 )
  {
    v6 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20056);
    if ( v6 )
    {
      if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess((v5 + 304) & -(__int64)(v5 != 0), v6, 0LL)
        && !(unsigned int)IsForegroundShellFrameQueueAccessible(*(const struct tagTHREADINFO **)(a2 + 16)) )
      {
        v7 = *(_DWORD *)(v6 + 8);
        v8 = *(_QWORD *)(a2 + 16);
        v11 = *(_QWORD *)v6;
        v12 = v7;
        LODWORD(v10) = 6;
        EtwTraceUIPIInputError(v8, 0LL, v6, (__int64)&v11, v10);
        return 0;
      }
    }
  }
  return *(_DWORD *)(a2 + 48) != 14
      || (unsigned __int8)LLHookDispatchUIPIState::OwnerCanAccessMouseTarget(a1 + 1600, *(_QWORD *)(a2 + 16)) != 0;
}
