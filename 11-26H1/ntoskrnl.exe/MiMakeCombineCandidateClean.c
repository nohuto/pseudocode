/*
 * XREFs of MiMakeCombineCandidateClean
 * Callers:
 *     MiCrcStillIntact
 *     MiShareValidPage
 * Callees:
 *     MiCaptureWriteWatchDirtyBit
 *     MiLockPageAndSetDirty
 *     MiWriteValidPteNewProtection
 */

void __fastcall MiMakeCombineCandidateClean(unsigned __int64 a1, __int64 a2)
{
  unsigned __int64 v2; // rbx

  v2 = *(_QWORD *)a1;
  MiWriteValidPteNewProtection(a1, *(_QWORD *)a1 & 0xFFFFFFFFFFFFFFBDuLL);
  MiLockPageAndSetDirty(48 * ((v2 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1);
  if ( a2 )
  {
    if ( (*(_DWORD *)(a2 + 48) & 0x180000) == 0x180000 )
    {
      MiCaptureWriteWatchDirtyBit(
        (__int64)KeGetCurrentThread()->ApcState.Process,
        (__int64)(a1 << 25) >> 16,
        (struct _LIST_ENTRY *)a2);
    }
  }
}
