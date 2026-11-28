/*
 * XREFs of NtfsRepairCheckpointCurrentTransaction @ 0x1C019F5F0
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C003D9C4 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C0199280 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C0199F98 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C019BD2C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C019D95C (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C019E788 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C01A3C38 (NtfsVerifyAndFixAllocationsForBadFRS.c)
 *     NtfsVerifyAndFixAllocationsForFRSAllocate @ 0x1C01A41C0 (NtfsVerifyAndFixAllocationsForFRSAllocate.c)
 * Callees:
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 */

__int64 __fastcall NtfsRepairCheckpointCurrentTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  _OWORD *v5; // rax
  __int64 result; // rax

  NtfsCheckpointCurrentTransaction(a1);
  v5 = *(_OWORD **)(a3 + 112);
  *v5 = *(_OWORD *)a3;
  v5[1] = *(_OWORD *)(a3 + 16);
  v5[2] = *(_OWORD *)(a3 + 32);
  v5[3] = *(_OWORD *)(a3 + 48);
  v5[4] = *(_OWORD *)(a3 + 64);
  v5[5] = *(_OWORD *)(a3 + 80);
  v5[6] = *(_OWORD *)(a3 + 96);
  result = *(_QWORD *)(a3 + 112);
  *(_OWORD *)(result + 120) = *(_OWORD *)(a2 + 112);
  *(_OWORD *)(result + 136) = *(_OWORD *)(a2 + 128);
  *(_DWORD *)(a3 + 12) |= 8u;
  return result;
}
