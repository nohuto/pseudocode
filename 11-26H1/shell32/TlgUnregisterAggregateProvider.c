/*
 * XREFs of TlgUnregisterAggregateProvider @ 0x18001E55C
 * Callers:
 *     DllMain @ 0x18001E3D8 (DllMain.c)
 * Callees:
 *     LookUpTableFlushComplete @ 0x18001D90C (LookUpTableFlushComplete.c)
 *     CancelTimerCallbacksAndDeleteTimer @ 0x18001DC84 (CancelTimerCallbacksAndDeleteTimer.c)
 */

void TlgUnregisterAggregateProvider()
{
  void *v0; // rdi
  __int64 *i; // rdx
  __int64 v2; // rcx
  REGHANDLE v3; // rcx
  REGHANDLE v4; // rcx
  REGHANDLE v5; // rcx

  if ( (void (__fastcall *)(const struct _GUID *, __int64, char, __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, _QWORD *))qword_180721380 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v0 = 0LL;
    AcquireSRWLockExclusive(&stru_18072A7A8);
    for ( i = &qword_18072A7A0; ; i = (__int64 *)(v2 + 336) )
    {
      v2 = *i;
      if ( !*i )
        break;
      if ( *(int **)(v2 + 328) == &dword_180721358 )
      {
        v0 = (void *)*i;
        *i = *(_QWORD *)(v2 + 336);
        LookUpTableFlushComplete(v2);
        if ( !qword_18072A7A0 )
        {
          v3 = qword_180721A20;
          qword_180721A20 = 0LL;
          dword_180721A00 = 0;
          EventUnregister(v3);
        }
        break;
      }
    }
    ReleaseSRWLockExclusive(&stru_18072A7A8);
    if ( v0 )
      CancelTimerCallbacksAndDeleteTimer((__int64)v0);
    v4 = RegHandle;
    RegHandle = 0LL;
    dword_180721358 = 0;
    EventUnregister(v4);
    qword_180721380 = 0LL;
    DestroyAggregateSession(v0);
  }
  else
  {
    v5 = RegHandle;
    RegHandle = 0LL;
    dword_180721358 = 0;
    EventUnregister(v5);
  }
}
