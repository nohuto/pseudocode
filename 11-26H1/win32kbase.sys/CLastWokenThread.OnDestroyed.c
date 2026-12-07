/*
 * XREFs of ?OnDestroyed@CLastWokenThread@@QEAAXPEBUtagTHREADINFO@@@Z
 * Callers:
 *     xxxDestroyThreadInfo
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CLastWokenThread::OnDestroyed(PULONG_PTR PushLock, const struct tagTHREADINFO *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 *v6; // r9
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8

  if ( (_InterlockedCompareExchange((volatile signed __int32 *)a2 + 130, 0, 0) & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 95);
  }
  W32AcquirePushLockExclusiveEx(PushLock);
  v6 = (__int64 *)PushLock[1];
  if ( a2 == (const struct tagTHREADINFO *)v6 )
  {
    *((_BYTE *)PushLock + 16) = 0;
    v7 = *(_QWORD *)(*((_QWORD *)a2 + 57) + 344LL);
    if ( !v7 )
    {
      if ( *((_BYTE *)PushLock + 17) )
      {
        ForegroundBoost::_anonymous_namespace_::_SetForegroundPriority(v6[57], 0LL, 16LL);
        *((_BYTE *)PushLock + 17) = 0;
        PushLock[3] = 0LL;
      }
      if ( !*(_QWORD *)(W32GetUserSessionState(v7, v4, v5) + 20072) )
      {
        PushLock[1] = 0LL;
        goto LABEL_4;
      }
      v7 = *(_QWORD *)(W32GetUserSessionState(v9, v8, v10) + 20072);
    }
    PushLock[1] = v7;
  }
LABEL_4:
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)PushLock);
}
