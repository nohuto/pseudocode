/*
 * XREFs of ?ShouldCallLowLevelHookOwner@@YA_NPEAUtagTHREADINFO@@PEAUtagHOOK@@W4CallHookHints@@@Z
 * Callers:
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 * Callees:
 *     ?IsForegroundShellFrameQueueAccessible@@YAHPEBUtagTHREADINFO@@@Z
 */

bool __fastcall ShouldCallLowLevelHookOwner(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rsi
  __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-28h]
  __int64 v12; // [rsp+30h] [rbp-18h] BYREF
  int v13; // [rsp+38h] [rbp-10h]

  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 456LL);
  if ( *(int *)(v6 + 12) < 0 )
  {
    return 1;
  }
  if ( (a3 & 2) == 0 )
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 20056);
    if ( v7 )
    {
      if ( !(unsigned __int8)UIPrivilegeIsolation::CheckAccess((v6 + 304) & -(__int64)(v6 != 0), v7, 0LL)
        && !(unsigned int)IsForegroundShellFrameQueueAccessible(*(const struct tagTHREADINFO **)(a2 + 16)) )
      {
        v8 = *(_DWORD *)(v7 + 8);
        v9 = *(_QWORD *)(a2 + 16);
        v12 = *(_QWORD *)v7;
        v13 = v8;
        LODWORD(v11) = 6;
        EtwTraceUIPIInputError(v9, 0LL, v7, (__int64)&v12, v11);
        return 0;
      }
    }
  }
  return *(_DWORD *)(a2 + 48) != 14
      || (unsigned __int8)LLHookDispatchUIPIState::OwnerCanAccessMouseTarget(a1 + 1600, *(_QWORD *)(a2 + 16)) != 0;
}
