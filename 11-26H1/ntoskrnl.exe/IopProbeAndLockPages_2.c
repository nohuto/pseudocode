/*
 * XREFs of IopProbeAndLockPages_2
 * Callers:
 *     NtQueryEaFile
 *     NtSetEaFile
 * Callees:
 *     MmProbeAndLockPagesEx
 *     MmUpdateMdlTracker
 */

NTSTATUS __fastcall IopProbeAndLockPages_2(struct _MDL *a1, char a2, char a3, struct _LIST_ENTRY *a4, unsigned int a5)
{
  NTSTATUS result; // eax

  result = MmProbeAndLockPagesEx(a1, (MM_PROBE_AND_LOCK_FLAGS)(a2 & 1 | (2LL * (a3 & 3))));
  if ( result >= 0 )
  {
    if ( (MmTrackLockedPages & 1) != 0 )
    {
      MmUpdateMdlTracker((unsigned __int64)a1, *(&a4->Blink[7].Flink + a5), a4);
    }
    return 0;
  }
  return result;
}
