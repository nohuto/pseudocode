/*
 * XREFs of MiUnlockProbePacketWorkingSet
 * Callers:
 *     MiFaultInProbeAddress
 *     MiProbeAndLockComplete
 *     MiProbeAndLockPacket
 *     MiProbeAndLockPages
 *     MiProbeLeafPteAccess
 *     MiSplitReducedCommitClonePage
 *     MmProbeAndLockSelectedPages
 *     MmStoreProbeAndLockPages
 * Callees:
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiUnlockProbePacketWorkingSet(__int64 a1)
{
  unsigned __int64 v1; // rdx
  __int64 v3; // r9
  struct _KPRCB *CurrentPrcb; // r8
  char v6; // cl
  __int64 v7; // rdx
  __int64 v8; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  if ( v1 )
  {
    v3 = *(_QWORD *)(a1 + 112);
    if ( v1 != 0xFFFFF6FB7DBEDF68uLL )
    {
      if ( (*(_DWORD *)(v3 + 184) & 0xF) != 0
        || v1 < 0xFFFFF6FB7DBED000uLL
        || v1 > 0xFFFFF6FB7DBEDFFFuLL
        || (v8 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
      {
        if ( (*(_DWORD *)(v3 + 184) & 0xF) != 0 && v1 >= 0xFFFFF6FB7DBED000uLL && v1 <= 0xFFFFF6FB7DBEDFFFuLL )
        {
          _InterlockedAnd(
            &dword_140E2E02C[(unsigned __int64)(2 * (unsigned int)((__int64)(v1 + 0x90482413000LL) >> 3)) >> 5],
            ~(2 << ((2 * ((__int64)(v1 + 0x90482413000LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                   * ((__int64)(v1 + 0x90482413000LL) >> 3)) & 0x1F)));
        }
        else
        {
          _InterlockedAnd64((volatile signed __int64 *)v1, 0xCFFFFFFFFFFFFFFFuLL);
        }
      }
      else
      {
        ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v8 + 4LL * (((unsigned int)v1 >> 3) & 0x1FF)));
      }
      goto LABEL_9;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v6 = *(_DWORD *)(v3 + 184) & 0xF;
    if ( v6 )
    {
      if ( v6 == 7 )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[1]);
        goto LABEL_9;
      }
      v7 = 3LL;
      if ( v6 == 5 )
      {
        v7 = 0LL;
      }
    }
    else
    {
      v7 = 2LL;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[v7]);
LABEL_9:
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  return MiUnlockWorkingSetShared(*(_QWORD *)(a1 + 112), *(unsigned __int8 *)(a1 + 72));
}
