/*
 * XREFs of GreAcquireEUDCPushLockExclusive2
 * Callers:
 *     <none>
 * Callees:
 *     ??$GrepAcquirePushLockCommon@$0A@$00P6AXPEAVW32_PUSH_LOCK@@K@Z@@YAXP6AXPEAVW32_PUSH_LOCK@@K@Z0@Z
 */

void __fastcall GreAcquireEUDCPushLockExclusive2(__int64 a1, __int64 a2)
{
  __int64 SessionState; // rax
  __int64 v3; // rcx

  SessionState = W32GetSessionState(a1, a2);
  GrepAcquirePushLockCommon<0,1,void (*)(W32_PUSH_LOCK *,unsigned long)>(
    v3,
    (unsigned __int64 *)(*(_QWORD *)(SessionState + 96) + 13488LL));
}
