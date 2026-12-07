/*
 * XREFs of GreIsCurrentProcessSystemCritical
 * Callers:
 *     W32pProcessCallout
 *     W32pThreadCallout
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall GreIsCurrentProcessSystemCritical(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  BOOL v14; // esi

  if ( !*(_QWORD *)(W32GetSessionState(a1, a2) + 104) )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)(W32GetSessionState(v3, v2) + 104);
  if ( !*(_DWORD *)(v5 + 80) )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(W32GetSessionState(v5, v4) + 96) + 24240LL;
  GreAcquirePushLockShared(v6);
  v9 = *(_QWORD *)(W32GetSessionState(v8, v7) + 96);
  v14 = *(_QWORD *)(v9 + 24176) == PsGetCurrentProcess(v11, v10, v12, v13);
  if ( v6 )
  {
    GreReleasePushLockShared(v6);
  }
  return v14;
}
