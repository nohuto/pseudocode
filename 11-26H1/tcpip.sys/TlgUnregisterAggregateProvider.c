/*
 * XREFs of TlgUnregisterAggregateProvider
 * Callers:
 *     DriverEntry
 *     EfsRpcUnInit
 *     IPSecUnInitAllModules
 *     WfpAleInitialize
 *     WfpAleUninitialize
 * Callees:
 *     CancelTimerCallbacksAndDeleteTimer
 *     DestroyAggregateSession
 *     LookUpTableFlushComplete
 */

void __fastcall TlgUnregisterAggregateProvider(__int64 a1)
{
  _QWORD *v2; // rsi
  __int64 *i; // rdx
  __int64 v4; // rcx
  REGHANDLE v5; // rcx
  REGHANDLE v6; // rcx
  REGHANDLE v7; // rcx

  if ( *(void (__fastcall **)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))(a1 + 40) == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v2 = 0LL;
    ExAcquirePushLockExclusiveEx(&PushLock, 0);
    for ( i = &qword_140231CD0; ; i = (__int64 *)(v4 + 352) )
    {
      v4 = *i;
      if ( !*i )
      {
        break;
      }
      if ( *(_QWORD *)(v4 + 344) == a1 )
      {
        v2 = (_QWORD *)*i;
        *i = *(_QWORD *)(v4 + 352);
        LookUpTableFlushComplete(v4);
        if ( !qword_140231CD0 )
        {
          v5 = qword_14022CCF8;
          qword_14022CCF8 = 0LL;
          dword_14022CCD8 = 0;
          EtwUnregister(v5);
        }
        break;
      }
    }
    ExReleasePushLockExclusiveEx(&PushLock, 0);
    if ( v2 )
    {
      CancelTimerCallbacksAndDeleteTimer((__int64)v2);
    }
    v6 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_DWORD *)a1 = 0;
    EtwUnregister(v6);
    *(_QWORD *)(a1 + 40) = 0LL;
    DestroyAggregateSession(v2);
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_DWORD *)a1 = 0;
    EtwUnregister(v7);
  }
}
