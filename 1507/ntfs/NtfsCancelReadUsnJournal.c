/*
 * XREFs of NtfsCancelReadUsnJournal @ 0x1C00499D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCancelReadUsnJournal(__int64 a1, __int64 a2)
{
  struct _KEVENT *v3; // rbx
  __int64 v4; // rax
  _LIST_ENTRY *Flink; // rcx

  _InterlockedExchange64((volatile __int64 *)(a2 + 104), 0LL);
  IoReleaseCancelSpinLock(*(_BYTE *)(a2 + 69));
  v3 = *(struct _KEVENT **)(a2 + 56);
  *(_QWORD *)(a2 + 56) = 0LL;
  if ( (HIDWORD(v3[2].Header.WaitListHead.Blink) & 1) != 0 )
  {
    FsRtlAcquireHeaderMutex(&v3[2].Header.WaitListHead.Flink[6].Blink);
    _InterlockedIncrement((volatile signed __int32 *)&v3[2].Header.WaitListHead.Flink[9]);
    v4 = *(_QWORD *)&v3->Header.Lock;
    if ( *(_QWORD *)&v3->Header.Lock )
    {
      Flink = v3->Header.WaitListHead.Flink;
      if ( *(struct _KEVENT **)(v4 + 8) != v3 || (struct _KEVENT *)Flink->Flink != v3 )
        __fastfail(3u);
      Flink->Flink = (_LIST_ENTRY *)v4;
      *(_QWORD *)(v4 + 8) = Flink;
    }
    _InterlockedIncrement((volatile signed __int32 *)&v3[2].Header.WaitListHead.Flink[9]);
    FsRtlReleaseHeaderMutex(&v3[2].Header.WaitListHead.Flink[6].Blink);
    _InterlockedDecrement((volatile signed __int32 *)&v3[2].Header.WaitListHead.Flink[12].Flink + 1);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741536, 2824400);
    NtfsExtendedCompleteRequestInternal(0LL, a2, -1073741536, 1u, 0);
    ExFreePoolWithTag(v3, 0);
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741536, 2824410);
    LODWORD(v3[2].Header.WaitListHead.Blink) = -1073741536;
    KeSetEvent(v3 + 1, 0, 0);
  }
}
