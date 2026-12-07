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
  __int64 v4; // rdx
  unsigned int v5; // edi
  char v6; // bl
  __int64 ProcessPartition; // rax
  __int64 v8; // r9
  unsigned int v10; // ebx

  if ( (PEPROCESS)a1 == PsInitialSystemProcess || (int)PspChargeQuota(*(_QWORD *)(a1 + 760), a1, 2, a2) >= 0 )
  {
    if ( (unsigned int)MiChargeProcessCommitment((_QWORD *)a1, a2) )
    {
      v5 = 3;
      v6 = 3;
      if ( (*(_DWORD *)(a1 + 496) & 0x10) == 0 )
      {
LABEL_5:
        ProcessPartition = MiGetProcessPartition(a1);
        if ( (unsigned int)MiChargeCommit(ProcessPartition, a2, 0LL, v8) )
        {
          return 0LL;
        }
        v5 = 4;
        goto LABEL_12;
      }
      if ( PspChangeJobMemoryUsageByProcess(2, a2, a1, 0LL) )
      {
        v6 = 7;
        goto LABEL_5;
      }
    }
    else
    {
      v6 = 1;
      v5 = 2;
    }
LABEL_12:
    PsReturnProcessPageFileQuota(a1, a2);
    if ( (v6 & 2) != 0 )
    {
      MiReturnProcessCommitment(a1, a2);
    }
    if ( (unsigned __int8)v6 >= 4u )
    {
      PspChangeJobMemoryUsageByProcess(2, -(__int64)a2, a1, 0LL);
    }
    v10 = -1073741523;
    goto LABEL_17;
  }
  v10 = -1073741524;
  v5 = 1;
LABEL_17:
  MiCommitRequestFailed(a1, v4, a2, v5);
  return v10;
}
