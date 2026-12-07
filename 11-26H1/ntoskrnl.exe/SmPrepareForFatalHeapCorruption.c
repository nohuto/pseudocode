/*
 * XREFs of SmPrepareForFatalHeapCorruption
 * Callers:
 *     ?StDmPageRecordUnprotect@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_RECORD@1@@Z
 *     SmHpBufferUpdateFullness
 *     SmHpChunkAlloc
 *     SmHpChunkFree
 *     SmHpChunkHeapProtect
 *     SmHpUnprotectListNeighbors
 * Callees:
 *     ExAllocatePool3
 *     ExFreePoolWithTag
 *     KeRegisterBugCheckReasonCallback
 *     memmove
 *     SmGetPhysicalAddress
 */

__int64 __fastcall SmPrepareForFatalHeapCorruption(
        void *Src,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 *a5)
{
  __int64 v5; // rbp
  __int64 v7; // r14
  _KBUGCHECK_REASON_CALLBACK_RECORD *Pool3; // rax
  _KBUGCHECK_REASON_CALLBACK_RECORD *v9; // rbx
  _QWORD *v10; // rcx

  v5 = a4;
  v7 = a3;
  *a5 = SmGetPhysicalAddress((unsigned __int64)Src) / 4096;
  Pool3 = (_KBUGCHECK_REASON_CALLBACK_RECORD *)ExAllocatePool3(
                                                 POOL_FLAG_NON_PAGED,
                                                 0x1060uLL,
                                                 'Pbms',
                                                 &ExtendedParameters,
                                                 1u);
  v9 = Pool3;
  if ( Pool3 )
  {
    Pool3->State = 0;
    v10 = (_QWORD *)(((unsigned __int64)&Pool3[1].Entry.Flink + 7) & 0xFFFFFFFFFFFFFFF8uLL);
    *v10 = 1LL;
    v10[6] = 0LL;
    v10[5] = *a5;
    v10[1] = Src;
    v10[2] = 4096LL;
    v10[4] = v5;
    v10[3] = v7;
    memmove(v10 + 6, Src, 0x1000uLL);
    if ( KeRegisterBugCheckReasonCallback(
           v9,
           SmFatalHeapCorruptionDumpCallback,
           KbCallbackSecondaryDumpData,
           (PUCHAR)"nt!store memory compression") )
    {
      return 0LL;
    }
    ExFreePoolWithTag(v9, 0);
  }
  return 3221225626LL;
}
