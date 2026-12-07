/*
 * XREFs of PfLogEvent
 * Callers:
 *     MiWaitForInPageComplete
 *     PfFileInfoNotify
 *     PfLogFileDataAccess
 *     PfLogForegroundProcess
 *     PfpLogApplicationEvent
 *     PfpLogEventRequest
 *     PfpLogScenarioEventCallback
 *     PfpPartitionLogEventCallback
 *     PfpPowerActionStartScenarioTracingCallback
 *     PfpRpLogDeprioEvent
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     memmove
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall PfLogEvent(__int64 a1, int a2, int a3, const void *a4, unsigned int Size)
{
  _EX_RUNDOWN_REF *v5; // rsi
  _SLIST_HEADER *v7; // r14
  unsigned __int64 v9; // rbp
  PSLIST_ENTRY v10; // rdi
  __int64 v11; // r9
  _SLIST_ENTRY *Next; // rsi
  int v13; // edi

  v5 = (_EX_RUNDOWN_REF *)(a1 + 416);
  v7 = (_SLIST_HEADER *)(a1 + 432);
  v9 = (Size + 31) & 0xFFFFFFF0;
  while ( 2 )
  {
    if ( ExAcquireRundownProtection_0(v5) )
    {
      while ( 1 )
      {
        v10 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 448));
        if ( v10 )
        {
          break;
        }
        v10 = RtlpInterlockedPopEntrySList(v7);
        if ( v10 )
        {
          break;
        }
        v13 = guard_dispatch_icall_no_overrides(a1, v5);
        if ( v13 < 0 )
        {
          goto LABEL_19;
        }
      }
      v11 = *((_QWORD *)&v10[1].Next + 1);
      if ( (__int64)v9 > (__int64)v10[2].Next - v11 )
      {
        if ( *((_DWORD *)&v10[2].Next + 2) )
        {
          guard_dispatch_icall_no_overrides(a1, v10);
          continue;
        }
        RtlpInterlockedPushEntrySList(v7, v10);
        v13 = -1073741789;
LABEL_19:
        ++*(_DWORD *)(a1 + 532);
        *(_DWORD *)(a1 + 536) += v9;
        ExReleaseRundownProtection_0(v5);
        goto LABEL_17;
      }
      *(_DWORD *)(v11 + 8) = a3;
      *(_QWORD *)v11 = ((__int64)a2 << 12) ^ (((v9 >> 2) ^ ((v9 >> 2) ^ (*(_QWORD *)v11 | 3LL)) & 0xFFFFFFFFFFFFF003uLL | 0x20000) ^ ((__int64)a2 << 12)) & 0xFFFFFFFFFFFE0FFFuLL;
      memmove((void *)(v11 + 16), a4, Size);
      Next = v10[1].Next;
      if ( (_DWORD)v9
        && (*((_QWORD *)&v10[1].Next + 1) += v9,
            ++*((_DWORD *)&v10[2].Next + 2),
            (__int64)v10[2].Next - *((_QWORD *)&v10[1].Next + 1) < SHIDWORD(Next[5].Next)) )
      {
        guard_dispatch_icall_no_overrides(a1, v10);
      }
      else
      {
        RtlpInterlockedPushEntrySList((PSLIST_HEADER)&Next[2], v10);
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)Next);
      }
      return 0;
    }
    else
    {
      v13 = -1073741431;
LABEL_17:
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 692));
    }
    return (unsigned int)v13;
  }
}
