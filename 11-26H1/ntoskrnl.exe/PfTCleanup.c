/*
 * XREFs of PfTCleanup
 * Callers:
 *     PfpPartitionCleanup
 *     PfSetSuperfetchInformation
 *     PfTStart
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExAcquireFastMutex
 *     KeReleaseGuardedMutex
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     PfFbBufferListCleanup
 *     PfFbBufferListInsertInFree
 *     PfFbBufferListShutdown
 *     PfpTraceLogPfPartitionId
 *     PfTAccessTracingCleanup
 *     PfTCleanupBuffers
 *     PfTTraceListFree
 *     PfTTraceListTrim
 *     RtlpInterlockedFlushSList
 */

unsigned __int8 __fastcall PfTCleanup(__int64 a1, char a2)
{
  bool v4; // r14
  PSLIST_ENTRY v5; // rbx
  PSLIST_ENTRY v6; // r9
  _SLIST_ENTRY *v7; // rdx
  unsigned __int8 result; // al
  void *v9; // rcx
  int v10; // [rsp+30h] [rbp-50h] BYREF
  __int128 v11; // [rsp+38h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v12[2]; // [rsp+48h] [rbp-38h] BYREF
  int *v13; // [rsp+68h] [rbp-18h]
  __int64 v14; // [rsp+70h] [rbp-10h]

  v11 = 0LL;
  if ( (unsigned int)dword_140E07388 > 4 && tlgKeywordOn((__int64)&dword_140E07388, 2LL) )
  {
    v10 = PfpTraceLogPfPartitionId((__int64 *)a1);
    v14 = 4LL;
    v13 = &v10;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E07388, (unsigned __int8 *)&byte_14004AB4F, 0LL, 0LL, 3u, v12);
  }
  *((_QWORD *)&v11 + 1) = &v11;
  *(_QWORD *)&v11 = &v11;
  v4 = KeGetCurrentThread() == *(struct _KTHREAD **)(a1 + 168);
  PfTAccessTracingCleanup(a1, 1, a2);
  ExAcquireFastMutex((PKGUARDED_MUTEX)(a1 + 624));
  *(_DWORD *)(a1 + 604) = 0;
  *(_DWORD *)(a1 + 612) = 0;
  PfTTraceListTrim(a1, 0, 0, (__int64)&v11);
  PfTTraceListTrim(a1, 1, 0, (__int64)&v11);
  *(_DWORD *)(a1 + 616) = 0;
  PfTAccessTracingCleanup(a1, 2, a2);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a1 + 624));
  PfTTraceListFree((_SLIST_ENTRY *)a1, (_QWORD **)&v11);
  *(_DWORD *)(a1 + 560) = 0;
  v5 = RtlpInterlockedFlushSList((PSLIST_HEADER)(a1 + 544));
  while ( v5 )
  {
    v6 = v5;
    v7 = v5;
    v5 = v5->Next;
    PfFbBufferListInsertInFree(
      (_SLIST_ENTRY *)(a1 + 416),
      v7,
      LODWORD(v6[2].Next) - (_DWORD)v7,
      *((_DWORD *)&v6[2].Next + 3),
      1);
  }
  PfFbBufferListShutdown((_EX_RUNDOWN_REF *)(a1 + 288));
  PfFbBufferListShutdown((_EX_RUNDOWN_REF *)(a1 + 416));
  if ( !v4 && *(_QWORD *)(a1 + 168) )
  {
    KeSetEvent((PRKEVENT)(a1 + 264), 0, 0);
    KeWaitForSingleObject(*(PVOID *)(a1 + 168), Executive, 0, 0, 0LL);
    ObfDereferenceObject(*(PVOID *)(a1 + 168));
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  PfTCleanupBuffers(a1 + 88);
  PfTCleanupBuffers(a1 + 128);
  PfFbBufferListCleanup(a1 + 288);
  result = (unsigned __int8)PfFbBufferListCleanup(a1 + 416);
  v9 = *(void **)(a1 + 680);
  if ( v9 )
  {
    result = ObfDereferenceObject(v9);
    *(_QWORD *)(a1 + 680) = 0LL;
  }
  *(_DWORD *)(a1 + 72) = 0;
  if ( (unsigned int)dword_140E07388 > 4 )
  {
    result = tlgKeywordOn((__int64)&dword_140E07388, 2LL);
    if ( result )
    {
      v10 = PfpTraceLogPfPartitionId((__int64 *)a1);
      v14 = 4LL;
      v13 = &v10;
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_140E07388,
               (unsigned __int8 *)&byte_14004AB27,
               0LL,
               0LL,
               3u,
               v12);
    }
  }
  return result;
}
