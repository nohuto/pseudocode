/*
 * XREFs of UcOnUnexpectedCodePath
 * Callers:
 *     RtlLogUnexpectedCodepath
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeInsertQueueApc
 *     KeReleaseSpinLock
 *     RtlCaptureStackBackTrace
 *     UcpFindOrCreateTelemetryRecord
 *     UcpLogEventGenerateDump
 */

__int64 __fastcall UcOnUnexpectedCodePath(unsigned int *a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  KIRQL v4; // al
  KIRQL v5; // di
  const __m128i *TelemetryRecord; // rax
  __int64 v7; // rbp
  unsigned int v8; // ebx
  signed __int64 v9; // rdx
  PVOID Pool2; // rdi
  void *v11; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-40h]
  unsigned int v13; // [rsp+2Ch] [rbp-3Ch]
  unsigned int v14; // [rsp+30h] [rbp-38h]
  int v15; // [rsp+34h] [rbp-34h]
  void *retaddr; // [rsp+68h] [rbp+0h]

  CurrentThread = KeGetCurrentThread();
  v11 = retaddr;
  v12 = *a1;
  v13 = a1[1];
  v14 = a1[2];
  v15 = 0;
  if ( UcpLockOwningThread && CurrentThread == (struct _KTHREAD *)UcpLockOwningThread )
  {
    return 3221225485LL;
  }
  v4 = KeAcquireSpinLockRaiseToDpc(&UcSpinLock);
  UcpLockOwningThread = (__int64)CurrentThread;
  v5 = v4;
  TelemetryRecord = (const __m128i *)UcpFindOrCreateTelemetryRecord((__int64)&v11);
  v7 = (__int64)TelemetryRecord;
  if ( TelemetryRecord )
  {
    v8 = 0;
    TelemetryRecord[1].m128i_i64[0] = _mm_add_epi32(_mm_loadl_epi64(TelemetryRecord + 1), (__m128i)_xmm).m128i_u64[0];
    v9 = (signed __int64)(SharedUserData.TickCountQuad * KeMaximumIncrement) / 10000;
    if ( (unsigned __int64)(v9 - TelemetryRecord->m128i_i64[1]) > 0xEA60 )
    {
      TelemetryRecord->m128i_i64[1] = v9;
      UcpLockOwningThread = 0LL;
      KeReleaseSpinLock(&UcSpinLock, v5);
      if ( KeGetCurrentIrql() )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xF0uLL, 'pacU');
        if ( Pool2 )
        {
          *((_QWORD *)Pool2 + 1) = KeGetCurrentThread();
          *(_WORD *)Pool2 = 18;
          *((_QWORD *)Pool2 + 4) = AlpcMessageDeleteProcedure;
          *((_QWORD *)Pool2 + 5) = PspUserApcKernelRoutine;
          *((_QWORD *)Pool2 + 6) = UcpApcNormalRoutine;
          *((_BYTE *)Pool2 + 2) = 88;
          *((_WORD *)Pool2 + 40) = 0;
          *((_QWORD *)Pool2 + 7) = Pool2;
          *((_BYTE *)Pool2 + 82) = 0;
          RtlCaptureStackBackTrace(1u, 0x10u, (PVOID *)Pool2 + 14, 0LL);
          *((_QWORD *)Pool2 + 11) = *(_QWORD *)a1;
          *((_DWORD *)Pool2 + 24) = a1[2];
          *((_QWORD *)Pool2 + 13) = v7;
          if ( !(unsigned __int8)KeInsertQueueApc((__int64)Pool2, 0LL, 0LL, 0) )
          {
            ExFreePoolWithTag(Pool2, 0);
            return (unsigned int)-1073741823;
          }
        }
        else
        {
          return (unsigned int)-1073741801;
        }
      }
      else
      {
        UcpLogEventGenerateDump(a1, v7);
      }
      return v8;
    }
  }
  else
  {
    v8 = -1073741801;
  }
  UcpLockOwningThread = 0LL;
  KeReleaseSpinLock(&UcSpinLock, v5);
  return v8;
}
