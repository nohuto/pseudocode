/*
 * XREFs of EtwpCovSampCaptureWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     EtwpCovSampCaptureBufferProcess
 *     EtwpCovSampCaptureBufferRelease
 *     EtwpCovSampCaptureReleaseToLookaside
 *     EtwpCovSampLookasideGrow
 *     EtwpCovSampSampleBufferProcess
 *     KeResetEvent
 *     KeSetEvent
 *     KeWaitForMultipleObjects
 *     RtlpInterlockedFlushSList
 */

void __fastcall __noreturn EtwpCovSampCaptureWorkerThread(__int64 a1)
{
  _QWORD *v2; // r14
  unsigned int v3; // eax
  unsigned int v4; // ebx
  PSLIST_ENTRY v5; // rbx
  _SLIST_ENTRY *Next; // rax
  _KEVENT *v7; // rsi
  _QWORD *v8; // rbx
  PVOID Object[2]; // [rsp+40h] [rbp-A8h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+50h] [rbp-98h] BYREF

  Object[0] = (PVOID)(a1 + 1104);
  v2 = (_QWORD *)(a1 + 944);
  Object[1] = (PVOID)(a1 + 1040);
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        do
        {
          v3 = KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, 0LL, &WaitBlockArray);
          v4 = v3;
        }
        while ( v3 >= 2 );
        KeResetEvent((PRKEVENT)Object[v3]);
        if ( v4 )
        {
          break;
        }
        v5 = RtlpInterlockedFlushSList((PSLIST_HEADER)(a1 + 1088));
        while ( v5 )
        {
          Next = v5[1].Next;
          v7 = (_KEVENT *)v5;
          v5 = v5->Next;
          if ( Next == (_SLIST_ENTRY *)1342288122 )
          {
            EtwpCovSampSampleBufferProcess((ULONG_PTR *)a1, v7);
            EtwpCovSampCaptureReleaseToLookaside(a1, a1 + 880, (_SLIST_ENTRY *)v7);
          }
          else if ( Next == (_SLIST_ENTRY *)3401298175LL )
          {
            EtwpCovSampCaptureBufferProcess((ULONG_PTR *)a1, (__int64)v7);
            EtwpCovSampCaptureBufferRelease(a1, (__int64)v7);
          }
          else if ( Next == (_SLIST_ENTRY *)4054171642LL )
          {
            KeSetEvent(v7 + 2, 0, 0);
          }
        }
      }
      if ( v4 == 1 && SharedUserData.TickCount.LowPart - *(_DWORD *)(a1 + 1064) >= 0x40 )
      {
        *(_DWORD *)(a1 + 1064) = SharedUserData.TickCount.LowPart;
        *(_DWORD *)(a1 + 1068) = SharedUserData.TickCount.LowPart;
        v8 = (_QWORD *)*v2;
        if ( (_QWORD *)*v2 != v2 )
        {
          break;
        }
      }
    }
    do
    {
      if ( *((_DWORD *)v8 + 8) )
      {
        *((_DWORD *)v8 + 8) = 0;
        EtwpCovSampLookasideGrow(a1, (__int64)(v8 - 2));
      }
      v8 = (_QWORD *)*v8;
    }
    while ( v8 != v2 );
  }
}
