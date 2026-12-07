/*
 * XREFs of RtlpHpStackTraceAddStack
 * Callers:
 *     RtlpAllocateNTHeapInternal
 *     RtlpHpReAllocateHeapSlow
 *     RtlpHpTagReAllocateHeap
 *     RtlReAllocateHeapFast
 *     RtlReAllocateHeapFull
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlCaptureStackBackTrace
 *     RtlpAcquireSRWLockSharedContended
 *     RtlpHpMetadataAlloc
 *     RtlpHpMetadataFree
 *     RtlpHpStackTraceAllocAdd
 *     RtlpStackDbEntryCleanup
 *     RtlReleaseSRWLockExclusive
 *     RtlReleaseSRWLockShared
 *     RtlRunOnceExecuteOnce
 *     RtlStackDbStackAdd
 */

void __fastcall RtlpHpStackTraceAddStack(__int64 a1, __int64 a2)
{
  unsigned __int8 *v2; // rbx
  _QWORD *v3; // r9
  _QWORD *SchedulerSharedDataSlot; // r8
  __int64 i; // rax
  unsigned __int64 v8; // rax
  bool v9; // zf
  __int64 v10; // rcx
  PVOID *v11; // rax
  USHORT v12; // ax
  _QWORD *v13; // rax
  __int64 v14; // rdi
  signed __int64 v15; // rcx
  _QWORD *j; // rdx
  signed __int64 v17; // rax
  _OWORD v18[3]; // [rsp+20h] [rbp-38h] BYREF
  PVOID Context; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
  if ( SchedulerSharedDataSlot )
  {
    for ( i = 0LL; (unsigned int)i < 8; i = (unsigned int)(i + 1) )
    {
      if ( !SchedulerSharedDataSlot[i] )
      {
        v3 = &SchedulerSharedDataSlot[i];
        *v3 = &RtlpHpStackTrackingContext;
        break;
      }
    }
  }
  v8 = _InterlockedCompareExchange64((volatile signed __int64 *)&RtlpHpStackTrackingContext, 17LL, 0LL);
  if ( v8 )
  {
    RtlpAcquireSRWLockSharedContended((volatile signed __int64 *)&RtlpHpStackTrackingContext, v3, v8);
  }
  if ( (dword_1801C48C8 & 1) == 0 || (dword_1801C48C8 & 2) == 0 )
  {
    goto LABEL_7;
  }
  v9 = *(_DWORD *)(a1 + 16) == -571548178;
  Context = 0LL;
  v10 = 112LL;
  if ( !v9 )
  {
    v10 = 368LL;
  }
  if ( RtlRunOnceExecuteOnce((PRTL_RUN_ONCE)(a1 + v10), RtlpHpPerHeapStackTraceInitialize, 0LL, &Context) < 0 )
  {
    goto LABEL_7;
  }
  v18[0] = RtlpHpEnvHandle;
  v11 = (PVOID *)RtlpHpMetadataAlloc(0x600uLL, 0x600uLL, 0, (__int64)v18);
  v2 = (unsigned __int8 *)v11;
  if ( !v11 )
  {
    goto LABEL_7;
  }
  v12 = RtlCaptureStackBackTrace(1u, 0xC0u, v11, 0LL);
  if ( !v12 )
  {
    goto LABEL_7;
  }
  v13 = RtlStackDbStackAdd((__int64)&qword_1801C48D0, v2, v12);
  v14 = (__int64)v13;
  if ( !v13 )
  {
    goto LABEL_7;
  }
  if ( (unsigned int)RtlpHpStackTraceAllocAdd((__int64)Context, a2, (__int64)v13) )
  {
LABEL_30:
    RtlReleaseSRWLockShared(&RtlpHpStackTrackingContext);
    goto LABEL_8;
  }
  v15 = *(_QWORD *)(v14 + 16);
  if ( (v15 & 0xFFFFFFFFFFFFFFLL) != 1 )
  {
    do
    {
      v17 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v14 + 16),
              (v15 - 1) ^ (v15 ^ (v15 - 1)) & 0xFF00000000000000uLL,
              v15);
      if ( v15 == v17 )
      {
        break;
      }
      v15 = v17;
    }
    while ( (v17 & 0xFFFFFFFFFFFFFFLL) != 1 );
  }
  if ( (v15 & 0xFFFFFFFFFFFFFFuLL) > 1 )
  {
LABEL_7:
    RtlReleaseSRWLockShared(&RtlpHpStackTrackingContext);
    if ( !v2 )
    {
      return;
    }
    goto LABEL_8;
  }
  RtlAcquireSRWLockExclusive(&stru_1801C48F0);
  if ( (_InterlockedDecrement64((volatile signed __int64 *)(v14 + 16)) & 0xFFFFFFFFFFFFFFLL) == 0 )
  {
    Context = (PVOID)(*(_QWORD *)(v14 + 8) & (-1LL << (BYTE4(qword_1801C48E0) & 0x1F)));
    for ( j = (_QWORD *)(qword_1801C48E8
                       + 8
                       * ((37
                         * (37
                          * (37
                           * (37
                            * (37 * (37 * (37 * (unsigned __int8)Context + BYTE1(Context)) + BYTE2(Context))
                             + BYTE3(Context))
                            + BYTE4(Context))
                           + BYTE5(Context))
                          + BYTE6(Context))
                         + ((unsigned __int64)Context >> 56)
                         - 877075889) & (unsigned int)((HIDWORD(qword_1801C48E0) >> 5) - 1)));
          (*j & 1) == 0;
          j = (_QWORD *)*j )
    {
      if ( *j == v14 )
      {
        *j = *(_QWORD *)v14;
        LODWORD(qword_1801C48E0) = qword_1801C48E0 - 1;
        *(_QWORD *)v14 |= 0x8000000000000002uLL;
        break;
      }
    }
    RtlReleaseSRWLockExclusive(&stru_1801C48F0);
    RtlpStackDbEntryCleanup((__int64)&qword_1801C48D0, v14);
    goto LABEL_30;
  }
  RtlReleaseSRWLockExclusive(&stru_1801C48F0);
  RtlReleaseSRWLockShared(&RtlpHpStackTrackingContext);
LABEL_8:
  v18[0] = RtlpHpEnvHandle;
  RtlpHpMetadataFree((unsigned __int64)v2, (__int64)v18);
}
