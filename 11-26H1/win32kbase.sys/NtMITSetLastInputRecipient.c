/*
 * XREFs of NtMITSetLastInputRecipient
 * Callers:
 *     <none>
 * Callees:
 *     ?Set@LastWokenThread@@YAXPEBUtagTHREADINFO@@W4LastWokenThreadPurpose@@_N@Z
 *     EnterSharedCrit
 *     IsInputThread
 *     PtiFromThreadId
 *     UserSessionSwitchLeaveCritWithNonPaged
 *     UserSetLastError
 */

__int64 __fastcall NtMITSetLastInputRecipient(int a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rbx
  int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  const struct tagTHREADINFO *v12; // rax

  EnterSharedCrit(0LL, 1LL, a3);
  v7 = 0LL;
  if ( IsInputThread(v5, v4, v6) )
  {
    v12 = (const struct tagTHREADINFO *)PtiFromThreadId(a1);
    if ( v12 )
    {
      LastWokenThread::Set(v12, 1, 0);
      v7 = 1LL;
      goto LABEL_7;
    }
    v8 = 87;
  }
  else
  {
    v8 = 5;
  }
  UserSetLastError(v8);
LABEL_7:
  UserSessionSwitchLeaveCritWithNonPaged(v10, v9, v11);
  return v7;
}
