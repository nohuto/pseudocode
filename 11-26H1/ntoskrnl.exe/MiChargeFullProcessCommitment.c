/*
 * XREFs of MiChargeFullProcessCommitment
 * Callers:
 *     MiCommitHotPatchTable
 *     MiCommitPageTablesForVad
 *     MiCommitVadGetCharges
 *     MiComputeProcessUserVa
 *     MiCopyToUserVa
 *     MiCreateLargePageEvent
 *     MiInsertVadCharges
 *     MiMakeHyperRangeAccessible
 *     MiPrepareImagePagesForHotPatch
 *     MiProbeAndLockPrepare
 *     MiProtectPrivateMemory
 *     MiSectionProtectGetCharges
 *     MiSplitPrivatePage
 *     MiSplitReducedCommitClonePage
 * Callees:
 *     MiChargeCommit
 *     MiChargeProcessCommitment
 *     MiCommitRequestFailed
 *     MiGetProcessPartition
 *     MiReturnProcessCommitment
 *     PspChangeJobMemoryUsageByProcess
 *     PspChargeQuota
 *     PsReturnProcessPageFileQuota
 */

__int64 __fastcall MiChargeFullProcessCommitment(ULONG_PTR a1, unsigned __int64 a2)
{
  char v4; // bl
  __int64 ProcessPartition; // rax
  __int64 v6; // r9
  unsigned int v8; // ebx

  if ( (PEPROCESS)a1 == PsInitialSystemProcess || (int)PspChargeQuota(*(_QWORD *)(a1 + 760), a1, 2, a2) >= 0 )
  {
    if ( (unsigned int)MiChargeProcessCommitment((_QWORD *)a1, a2) )
    {
      v4 = 3;
      if ( (*(_DWORD *)(a1 + 496) & 0x10) == 0 )
      {
        goto LABEL_5;
      }
      if ( PspChangeJobMemoryUsageByProcess(2, a2, a1, 0LL) )
      {
        v4 = 7;
LABEL_5:
        ProcessPartition = MiGetProcessPartition(a1);
        if ( (unsigned int)MiChargeCommit(ProcessPartition, a2, 0LL, v6) )
        {
          return 0LL;
        }
      }
    }
    else
    {
      v4 = 1;
    }
    PsReturnProcessPageFileQuota(a1, a2);
    if ( (v4 & 2) != 0 )
    {
      MiReturnProcessCommitment(a1, a2);
    }
    if ( (unsigned __int8)v4 >= 4u )
    {
      PspChangeJobMemoryUsageByProcess(2, -(__int64)a2, a1, 0LL);
    }
    v8 = -1073741523;
    goto LABEL_16;
  }
  v8 = -1073741524;
LABEL_16:
  MiCommitRequestFailed(a1);
  return v8;
}
