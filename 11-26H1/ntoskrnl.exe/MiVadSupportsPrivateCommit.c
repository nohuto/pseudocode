/*
 * XREFs of MiVadSupportsPrivateCommit
 * Callers:
 *     MiAllocateVirtualMemory
 *     MiEmptyWorkingSetPrivatePagesByVa
 *     MiIsVadEligibleForCommitRelease
 *     MiProcessVaRangesInfoClass
 *     MiVadSupportsCombine
 *     MmOutSwapWorkingSet
 *     MmSecureVirtualMemoryAgainstWrites
 * Callees:
 *     <none>
 */

__int64 __fastcall MiVadSupportsPrivateCommit(__int64 a1)
{
  int v1; // edx
  int v2; // eax
  bool v3; // zf

  v1 = *(_DWORD *)(a1 + 48);
  v2 = v1 & 0x80000;
  if ( (v1 & 0x1C) != 0 )
  {
    if ( !v2 && (*(_DWORD *)(a1 + 72) & 1) != 0 )
    {
      return (*(_DWORD *)(a1 + 48) & 0x1C) == 16;
    }
    v3 = (*(_DWORD *)(a1 + 48) & 0x1C) == 8;
  }
  else
  {
    if ( !v2 )
    {
      return 1LL;
    }
    if ( (v1 & 0x200000) != 0 )
    {
      return (*(_DWORD *)(a1 + 48) & 0x1C) == 16;
    }
    v3 = (v1 & 0x40000) == 0;
  }
  if ( !v3 )
  {
    return (*(_DWORD *)(a1 + 48) & 0x1C) == 16;
  }
  return 1LL;
}
