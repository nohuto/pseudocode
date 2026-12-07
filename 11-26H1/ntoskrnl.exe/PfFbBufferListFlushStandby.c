/*
 * XREFs of PfFbBufferListFlushStandby
 * Callers:
 *     PfGetCompletedTrace
 *     PfpFlushEventBuffers
 *     PfSnEndTrace
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     PfFbBufferListInsertInFree
 *     RtlpInterlockedFlushSList
 */

void __fastcall PfFbBufferListFlushStandby(__int64 a1, __int64 a2)
{
  PSLIST_ENTRY v4; // rdi
  int v5; // esi
  PSLIST_ENTRY v6; // rbp

  if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)a2) )
  {
    v4 = RtlpInterlockedFlushSList((PSLIST_HEADER)(a2 + 32));
    while ( v4 )
    {
      v5 = (int)v4;
      v6 = v4;
      v4 = v4->Next;
      if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)a2) )
      {
        guard_dispatch_icall_no_overrides(a1, v6);
      }
      else
      {
        PfFbBufferListInsertInFree((_SLIST_ENTRY *)a2, v6, LODWORD(v6[2].Next) - v5, *((_DWORD *)&v6[2].Next + 3), 0);
      }
    }
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)a2);
  }
}
