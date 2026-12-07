/*
 * XREFs of TlgUnregisterAggregateProvider
 * Callers:
 *     ?DeInitGlobals@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer
 *     DestroyAggregateSession
 *     LookUpTableFlushComplete
 */

void TlgUnregisterAggregateProvider()
{
  _QWORD *v0; // rdi
  __int64 *i; // rdx
  __int64 v2; // rcx
  REGHANDLE v3; // rcx
  REGHANDLE v4; // rcx
  REGHANDLE v5; // rcx

  if ( (void (__fastcall *)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))qword_14008C070 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v0 = 0LL;
    ExAcquirePushLockExclusiveEx(&PushLock, 0);
    for ( i = &qword_14008CC00; ; i = (__int64 *)(v2 + 352) )
    {
      v2 = *i;
      if ( !*i )
      {
        break;
      }
      if ( *(int **)(v2 + 344) == &dword_14008C048 )
      {
        v0 = (_QWORD *)*i;
        *i = *(_QWORD *)(v2 + 352);
        LookUpTableFlushComplete(v2);
        if ( !qword_14008CC00 )
        {
          v3 = RegHandle;
          RegHandle = 0LL;
          dword_14008C080 = 0;
          EtwUnregister(v3);
        }
        break;
      }
    }
    ExReleasePushLockExclusiveEx(&PushLock, 0);
    if ( v0 )
    {
      CancelTimerCallbacksAndDeleteTimer((__int64)v0);
    }
    v4 = qword_14008C068;
    qword_14008C068 = 0LL;
    dword_14008C048 = 0;
    EtwUnregister(v4);
    qword_14008C070 = 0LL;
    DestroyAggregateSession(v0);
  }
  else
  {
    v5 = qword_14008C068;
    qword_14008C068 = 0LL;
    dword_14008C048 = 0;
    EtwUnregister(v5);
  }
}
