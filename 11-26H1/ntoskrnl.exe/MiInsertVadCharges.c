/*
 * XREFs of MiInsertVadCharges
 * Callers:
 *     MiAllocateEnclaveVad
 *     MiAllocateNewSubAllocatedRegion
 *     MiAllocateSplitVads
 *     MiInitializeDataVad
 *     MiInitializeImageVad
 *     MiInsertChildVads
 *     MiInsertProcessVads
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfPhysicalSection
 *     MiReserveUserMemoryInsertVad
 * Callees:
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     MiChargeFullProcessCommitment
 *     MiChargeResident
 *     MiCommitPageTablesSetBits
 *     MiComputeVadCharges
 *     MiConfirmQuotaAmount
 *     MiConfirmQuotaProcess
 *     MiGetProcessPartition
 *     MiMapPageTableCommit
 *     MiReturnVadCharges
 *     MiSetVadBits
 *     MiUpdateChargedWsles
 *     MiVadLeafPagesPrecharged
 *     MiVadPageTableChargeLevel
 *     MiVadPureReserve
 *     PsChargeProcessNonPagedPoolQuota
 *     PspChargeQuota
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 */

__int64 __fastcall MiInsertVadCharges(__int64 a1, ULONG_PTR a2)
{
  _BYTE *v2; // rsi
  __int64 v4; // r15
  unsigned __int64 v6; // rbx
  int v7; // r14d
  struct _KTHREAD *CurrentThread; // r12
  _KPROCESS *Process; // rbx
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rsi
  volatile _KAFFINITY_EX *ActiveProcessors; // r14
  BOOL v13; // ebx
  unsigned __int64 v14; // r10
  __int64 v15; // r11
  unsigned __int64 v16; // r9
  unsigned __int64 v18; // rdx
  ULONG_PTR *ProcessPartition; // rax
  unsigned __int64 v20; // r9
  ULONG_PTR v21; // [rsp+20h] [rbp-78h]
  __int128 v22; // [rsp+28h] [rbp-70h] BYREF
  unsigned __int64 v23; // [rsp+38h] [rbp-60h]
  __int128 v24; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v25; // [rsp+50h] [rbp-48h]
  unsigned int v26; // [rsp+A0h] [rbp+8h]
  volatile _KAFFINITY_EX *v27; // [rsp+A0h] [rbp+8h]
  unsigned __int8 v28; // [rsp+B0h] [rbp+18h]
  unsigned int v29; // [rsp+B8h] [rbp+20h]

  v2 = (_BYTE *)(a1 + 68);
  v23 = 0LL;
  v4 = *(unsigned __int8 *)(a1 + 32);
  v26 = *(_DWORD *)(a1 + 24);
  v29 = *(_DWORD *)(a1 + 28);
  v28 = *(_BYTE *)(a1 + 33);
  v22 = 0LL;
  MiConfirmQuotaProcess((_BYTE *)(a1 + 68), a2);
  MiConfirmQuotaAmount(v2, 0LL);
  MiComputeVadCharges(a1, (__int64)&v22);
  v6 = v23;
  if ( v23 )
  {
    if ( v2 )
    {
      MiConfirmQuotaProcess(v2, a2);
      MiConfirmQuotaAmount(v2, 0LL);
    }
    v7 = PsChargeProcessNonPagedPoolQuota(a2, v6);
    if ( v7 < 0 )
    {
      v23 = 0LL;
      v22 = 0uLL;
      goto LABEL_23;
    }
    if ( v2 )
    {
      *v2 = *v2 & 0xF | v6 & 0xF0;
    }
  }
  if ( *((_QWORD *)&v22 + 1) )
  {
    if ( (PEPROCESS)a2 != PsInitialSystemProcess )
    {
      v7 = PspChargeQuota(*(_QWORD *)(a2 + 760), a2, 1, *((unsigned __int64 *)&v22 + 1));
      if ( v7 < 0 )
      {
        v22 = 0uLL;
LABEL_23:
        MiReturnVadCharges(a1, &v22);
        return (unsigned int)v7;
      }
    }
  }
  if ( !(_QWORD)v22
    || (ProcessPartition = (ULONG_PTR *)MiGetProcessPartition(a2),
        (unsigned int)MiChargeResident(ProcessPartition, v20, 128LL)) )
  {
    if ( (*(unsigned int *)(a1 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 32)) >= 0x7FFFFFFFDLL
      && (*(unsigned int *)(a1 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 32)) != 0x7FFFFFFFELL )
    {
      goto LABEL_19;
    }
    CurrentThread = KeGetCurrentThread();
    LOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, a2);
    v25 = 0LL;
    v24 = 0LL;
    Process = KeGetCurrentThread()->ApcState.Process;
    v21 = (ULONG_PTR)Process;
    if ( MiVadPureReserve(a1) )
    {
      v18 = *(unsigned int *)(a1 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 32);
      if ( !v18 || (v7 = MiChargeFullProcessCommitment((ULONG_PTR)Process, v18), v7 >= 0) )
      {
LABEL_18:
        UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, a2);
LABEL_19:
        MiSetVadBits(a1);
        return 0LL;
      }
    }
    else
    {
      v10 = (v26 | (unsigned __int64)(v4 << 32)) << 12;
      v11 = ((v29 | ((unsigned __int64)v28 << 32)) << 12) | 0xFFF;
      v7 = MiMapPageTableCommit(v10, v11);
      if ( v7 >= 0 )
      {
        ActiveProcessors = Process[2].ActiveProcessors;
        v27 = ActiveProcessors;
        DWORD1(v24) = MiVadPageTableChargeLevel(a1);
        v13 = MiVadLeafPagesPrecharged(a1);
        MiCommitPageTablesSetBits((__int64)&v24, v10, v11, 0);
        v14 = v25;
        v15 = *((_QWORD *)&v24 + 1);
        v16 = v25 + *((_QWORD *)&v24 + 1);
        if ( !v13
          && !MiVadPureReserve(a1)
          && (*(unsigned int *)(a1 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 32)) != 0x7FFFFFFFELL )
        {
          v16 += *(unsigned int *)(a1 + 52) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 34) << 32);
        }
        if ( !v16 )
        {
          goto LABEL_17;
        }
        v7 = MiChargeFullProcessCommitment(v21, v16);
        if ( v7 >= 0 )
        {
          v14 = v25;
          v15 = *((_QWORD *)&v24 + 1);
          ActiveProcessors = v27;
LABEL_17:
          if ( (_DWORD)v24 )
          {
            ActiveProcessors[4].StaticBitmap[9] += v15;
            if ( v14 )
            {
              MiUpdateChargedWsles(v21 + 1024, v14);
            }
            MiCommitPageTablesSetBits((__int64)&v24, v10, v11, 1);
          }
          goto LABEL_18;
        }
      }
    }
    UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, a2);
    goto LABEL_23;
  }
  *(_QWORD *)&v22 = 0LL;
  MiReturnVadCharges(a1, &v22);
  return 3221225626LL;
}
