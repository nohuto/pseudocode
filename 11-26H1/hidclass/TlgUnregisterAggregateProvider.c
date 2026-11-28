/*
 * XREFs of TlgUnregisterAggregateProvider @ 0x18003C488
 * Callers:
 *     DllUnload @ 0x180039090 (DllUnload.c)
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer @ 0x18003BA04 (CancelTimerCallbacksAndDeleteTimer.c)
 *     DestroyAggregateSession @ 0x18003BC84 (DestroyAggregateSession.c)
 *     LookUpTableFlushComplete @ 0x18003BD70 (LookUpTableFlushComplete.c)
 */

void TlgUnregisterAggregateProvider()
{
  _QWORD *v0; // rdi
  __int64 v1; // rcx
  __int64 *v2; // rdx
  __int64 *v3; // rax
  REGHANDLE v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  REGHANDLE v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  REGHANDLE v10; // rcx

  if ( (void (__fastcall *)(const struct _GUID *, unsigned int, __int64, __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, _QWORD *))qword_180032110 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v0 = 0LL;
    ExAcquirePushLockExclusiveEx(&unk_180032540, 0LL);
    v1 = qword_180032548;
    v2 = &qword_180032548;
    while ( v1 )
    {
      v3 = (__int64 *)(v1 + 352);
      if ( *(int **)(v1 + 344) == &dword_1800320E8 )
      {
        v0 = (_QWORD *)v1;
        *v2 = *v3;
        LookUpTableFlushComplete(v1);
        if ( !qword_180032548 )
        {
          v4 = qword_1800323B8;
          qword_1800323B8 = 0LL;
          dword_180032398 = 0;
          EtwUnregister(v4);
        }
        break;
      }
      v1 = *v3;
      v2 = v3;
    }
    ExReleasePushLockExclusiveEx(&unk_180032540, 0LL);
    if ( v0 )
      CancelTimerCallbacksAndDeleteTimer((__int64)v0, v5, v6);
    v7 = RegHandle;
    RegHandle = 0LL;
    dword_1800320E8 = 0;
    EtwUnregister(v7);
    qword_180032110 = 0LL;
    DestroyAggregateSession(v0, v8, v9);
  }
  else
  {
    v10 = RegHandle;
    RegHandle = 0LL;
    dword_1800320E8 = 0;
    EtwUnregister(v10);
  }
}
