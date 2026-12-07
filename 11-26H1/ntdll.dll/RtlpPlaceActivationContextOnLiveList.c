/*
 * XREFs of RtlpPlaceActivationContextOnLiveList
 * Callers:
 *     RtlCreateActivationContext
 * Callees:
 *     RtlAcquirePebLock
 *     RtlpEnsureLiveDeadListsInitialized
 *     RtlReleasePebLock
 */

// positive sp value has been detected, the output may be wrong!
NTSTATUS __fastcall RtlpPlaceActivationContextOnLiveList(__int64 a1)
{
  __int64 v2; // rdx

  RtlpEnsureLiveDeadListsInitialized();
  RtlAcquirePebLock();
  v2 = g_SxsLiveActivationContexts;
  if ( *(__int64 **)(g_SxsLiveActivationContexts + 8) != &g_SxsLiveActivationContexts )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 8) = g_SxsLiveActivationContexts;
  *(_QWORD *)(a1 + 16) = &g_SxsLiveActivationContexts;
  *(_QWORD *)(v2 + 8) = a1 + 8;
  g_SxsLiveActivationContexts = a1 + 8;
  return RtlReleasePebLock();
}
