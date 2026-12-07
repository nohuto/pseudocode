/*
 * XREFs of MiPreparePlaceholderVadReplacement
 * Callers:
 *     MiMapViewOfDataSection
 *     MiReserveUserMemoryInsertVad
 * Callees:
 *     MiReferenceVad
 *     MiRemoveVad
 *     PerfInfoLogVirtualFree
 */

void __fastcall MiPreparePlaceholderVadReplacement(ULONG_PTR BugCheckParameter2, __int64 a2, __int64 a3)
{
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 232));
  MiReferenceVad(BugCheckParameter2);
  MiRemoveVad(BugCheckParameter2, 0, 0LL);
  *(_QWORD *)(a2 + 552) = (((*(unsigned int *)(BugCheckParameter2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 32) << 32))
                          - (*(unsigned int *)(BugCheckParameter2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 33) << 32))) << 12)
                        + *(_QWORD *)(a2 + 552)
                        - 4096LL;
  if ( (WORD2(PerfGlobalGroupMask) & 0x8000) != 0 )
  {
    PerfInfoLogVirtualFree(
      (*(unsigned int *)(BugCheckParameter2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 32) << 32)) << 12,
      (((*(unsigned int *)(BugCheckParameter2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 33) << 32))
      - (*(unsigned int *)(BugCheckParameter2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 32) << 32))) << 12)
    + 4096,
      a2,
      0x8000);
  }
}
