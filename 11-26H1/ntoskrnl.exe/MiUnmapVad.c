/*
 * XREFs of MiUnmapVad
 * Callers:
 *     MiCleanVad
 *     MiDeletePartialVad
 *     MiHandleInsertedDataVad
 *     MiHandleInsertedImageVad
 * Callees:
 *     MiDeleteVad
 *     MiDereferenceControlAreaFile
 *     MiLogMapFileEvent
 *     MiReadVadFlags2
 *     MiReferenceControlAreaFile
 *     PfCheckDeprioritizeFile
 */

void __fastcall MiUnmapVad(ULONG_PTR BugCheckParameter2, ULONG_PTR a2, int a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdi
  ULONG_PTR v8; // rax
  __int64 v9; // r14
  _KPROCESS *Process; // rcx

  if ( (MiReadVadFlags2(BugCheckParameter2) & 2) != 0 )
  {
    v7 = **(_QWORD **)(v6 + 80);
    v8 = MiReferenceControlAreaFile(v7);
    v9 = *(_QWORD *)(v8 + 24);
    MiDereferenceControlAreaFile(v7, v8);
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( (Process[1].DirectoryTableBase & 0x400000000000LL) != 0 )
    {
      if ( (unsigned int)PfCheckDeprioritizeFile(
                           (__int64)Process,
                           HIDWORD(Process[1].CpuPartitionList.Blink),
                           v9,
                           *(_DWORD *)(BugCheckParameter2 + 28) - *(_DWORD *)(BugCheckParameter2 + 24) + 1) )
      {
        a3 |= 0x80000000;
      }
    }
  }
  if ( (PerfGlobalGroupMask[0] & 0x8000) != 0 && *(_QWORD *)(BugCheckParameter2 + 80) )
  {
    MiLogMapFileEvent(BugCheckParameter2, 0x426u);
  }
  MiDeleteVad(BugCheckParameter2, a2, a3);
}
