/*
 * XREFs of NtOfsPostNewLength
 * Callers:
 *     NtfsProcessNewLengthQueue
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     McTemplateU0pppd_EtwWriteTransfer
 *     NtfsClearCancelRoutine
 *     NtfsExceptionFilter
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReadUsnJournal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtOfsPostNewLength(__int64 a1, __int64 a2)
{
  __int64 v3; // r12
  __int64 v4; // r13
  _KEVENT **v5; // rax
  _KEVENT *v6; // rbx
  _KEVENT *v7; // rsi
  _LIST_ENTRY *v8; // rcx
  _LIST_ENTRY *Flink; // rax
  __int64 v10; // r9
  LARGE_INTEGER v11; // r9
  __int64 v13; // rdx
  struct _KTHREAD *CurrentThread; // [rsp+20h] [rbp-78h]
  __int64 v15; // [rsp+28h] [rbp-70h]
  __int64 v16; // [rsp+30h] [rbp-68h]
  __int64 v17; // [rsp+38h] [rbp-60h]
  __int64 v18; // [rsp+40h] [rbp-58h]
  __int64 v19; // [rsp+50h] [rbp-48h]
  __int64 v20; // [rsp+58h] [rbp-40h]

  v3 = a2 + 160;
  v19 = a2 + 160;
  v17 = a2 + 160;
  v4 = a2 + 120;
  v20 = a2 + 120;
  v18 = a2 + 120;
  FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
  v5 = (_KEVENT **)(a2 + 592);
  v16 = a2 + 592;
LABEL_2:
  v6 = *v5;
  while ( v6 != (_KEVENT *)(a2 + 592) )
  {
    if ( *(_QWORD *)(a2 + 32) <= (__int64)v6->Header.WaitListHead.Blink )
    {
      v6 = *(_KEVENT **)&v6->Header.Lock;
    }
    else
    {
      v7 = v6;
      v6 = *(_KEVENT **)&v6->Header.Lock;
      if ( NtfsClearCancelRoutine(*(_QWORD *)&v7[2].Header.Lock) )
      {
        if ( (HIDWORD(v7[2].Header.WaitListHead.Blink) & 1) != 0 )
        {
          _InterlockedDecrement((volatile signed __int32 *)(a2 + 212));
          v8 = *(_LIST_ENTRY **)&v7->Header.Lock;
          Flink = v7->Header.WaitListHead.Flink;
          if ( *(_KEVENT **)(*(_QWORD *)&v7->Header.Lock + 8LL) != v7 || (_KEVENT *)Flink->Flink != v7 )
          {
            __fastfail(3u);
          }
          Flink->Flink = v8;
          v8->Blink = Flink;
          FsRtlReleaseHeaderMutex(v4, v3);
          if ( a1 )
          {
            if ( *(int *)(a1 + 24) < 0 )
            {
              _InterlockedIncrement(&NtfsTrackNtOfsPostNewLengthPreError);
              if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
                && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x40000000) != 0 )
              {
                LODWORD(v15) = *(_DWORD *)(a1 + 24);
                CurrentThread = KeGetCurrentThread();
                McTemplateU0pppd_EtwWriteTransfer(
                  (__int64)CurrentThread,
                  &vattrsup_c1578,
                  a1,
                  *(_QWORD *)(a1 + 112),
                  CurrentThread,
                  v15,
                  v16,
                  v17,
                  v18);
              }
            }
            v11.QuadPart = HIDWORD(v7[2].Header.WaitListHead.Blink) >> 1;
            LOBYTE(v11.LowPart) = (HIDWORD(v7[2].Header.WaitListHead.Blink) & 2) != 0;
            NtfsReadUsnJournal(a1, *(_QWORD *)&v7[2].Header.Lock, 0, v11);
          }
          else
          {
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0x2C0659u);
            }
            v13 = *(_QWORD *)&v7[2].Header.Lock;
            LOBYTE(v10) = v13 != 0;
            NtfsExtendedCompleteRequestInternal(0LL, v13, 3221225760LL, v10, 0);
            *(_QWORD *)&v7[2].Header.Lock = 0LL;
          }
          ExFreePoolWithTag(v7, 0);
          FsRtlAcquireHeaderMutex(v4, v3);
          v5 = (_KEVENT **)(a2 + 592);
          goto LABEL_2;
        }
        KeSetEvent(v7 + 1, 0, 0);
      }
    }
  }
  return FsRtlReleaseHeaderMutex(v20, v19);
}
