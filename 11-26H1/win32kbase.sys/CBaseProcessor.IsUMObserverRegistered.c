/*
 * XREFs of ?IsUMObserverRegistered@CBaseProcessor@@QEBA_NXZ
 * Callers:
 *     ?InformUMObservers@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@AEBUtagPOINT@@1@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall CBaseProcessor::IsUMObserverRegistered(CBaseProcessor *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rsi
  unsigned __int64 *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  char v9; // di
  __int64 v10; // rcx
  __int64 v11; // rax
  char v12; // si

  v4 = *(_QWORD *)(W32GetUserSessionState(this, a2, a3) + 19944);
  v5 = (unsigned __int64 *)(v4 + 8);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v4 + 8), 0);
  v8 = (*(_QWORD *)(v4 + 24) == 0LL) ^ (*(_QWORD *)(v4 + 32) == 0LL) ^ (unsigned int)(*(_DWORD *)(v4 + 40) == 0);
  if ( (_DWORD)v8 != (*(_DWORD *)(v4 + 16) == 0) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 213);
  }
  v9 = 1;
  if ( !*(_QWORD *)(v4 + 24)
    || (v10 = *(_QWORD *)(W32GetUserSessionState(v8, v6, v7) + 20312),
        v11 = *(_QWORD *)(v4 + 24),
        v12 = 1,
        *(_QWORD *)(v11 + 488) != v10) )
  {
    v12 = 0;
  }
  ExReleasePushLockSharedEx(v5, 0);
  KeLeaveCriticalRegion();
  if ( !v12 || (*((_DWORD *)this + 2) & 6) == 0 )
  {
    return 0;
  }
  return v9;
}
