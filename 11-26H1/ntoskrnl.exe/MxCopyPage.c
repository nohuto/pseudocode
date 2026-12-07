/*
 * XREFs of MxCopyPage
 * Callers:
 *     MiInitializeSystemPageTable
 * Callees:
 *     MiCopyPtes
 *     MiFlushSingleTbEntry
 *     MiMakeValidPte
 *     MxGetPhase0Mapping
 */

void __fastcall MxCopyPage(__int64 a1, __int64 *a2)
{
  unsigned __int64 Phase0Mapping; // rbp
  unsigned __int64 *v5; // rbx

  Phase0Mapping = MxGetPhase0Mapping();
  v5 = (unsigned __int64 *)(((Phase0Mapping >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  *v5 = MiMakeValidPte((unsigned __int64)v5, a1, -1610612732);
  MiCopyPtes((_QWORD *)Phase0Mapping, a2, 512LL);
  *v5 = 0LL;
  MiFlushSingleTbEntry(Phase0Mapping, 2, 1);
}
