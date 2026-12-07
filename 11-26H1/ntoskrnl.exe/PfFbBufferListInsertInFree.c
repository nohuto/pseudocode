/*
 * XREFs of PfFbBufferListInsertInFree
 * Callers:
 *     PfFbBufferListAllocate
 *     PfFbBufferListAllocateTemporary
 *     PfFbBufferListFlushStandby
 *     PfpFlushEventBuffers
 *     PfpRepurposeNameLoggingTrace
 *     PfTCleanup
 *     PfTFullEventListAdd
 * Callees:
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     memset_0
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall PfFbBufferListInsertInFree(_SLIST_ENTRY *RunRef, PSLIST_ENTRY ListEntry, int a3, int a4, int a5)
{
  __int64 Next_low; // rax

  if ( (a4 & 1) != 0 && LOWORD(RunRef[1].Next) + (unsigned int)LOWORD(RunRef[2].Next) >= (int)KeNumberProcessors_0 + 1 )
  {
    _InterlockedAdd((volatile signed __int32 *)&RunRef[7], -a3);
    ExFreePoolWithTag(ListEntry, HIDWORD(RunRef[4].Next));
  }
  else
  {
    ListEntry[1].Next = RunRef;
    ListEntry[2].Next = (PSLIST_ENTRY)((char *)ListEntry + a3);
    Next_low = LODWORD(RunRef[5].Next);
    *((_DWORD *)&ListEntry[2].Next + 2) = 0;
    *((_DWORD *)&ListEntry[2].Next + 3) = a4;
    *((_QWORD *)&ListEntry[1].Next + 1) = (char *)ListEntry + Next_low;
    memset_0((char *)ListEntry + Next_low, 0, a3 - Next_low);
    RtlpInterlockedPushEntrySList((PSLIST_HEADER)&RunRef[1], ListEntry);
  }
  if ( a5 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)RunRef);
  }
}
