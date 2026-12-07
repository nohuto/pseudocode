/*
 * XREFs of MiCommitVadGetCharges
 * Callers:
 *     MiCommitExistingVad
 * Callees:
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     MiChargeFullProcessCommitment
 *     MiChargeProcessPhysicalPages
 *     MiCommitPageTablesSetBits
 *     MiComputePageCommitment
 *     MiCreateLargePfnList
 *     MiFreeLargeZeroPages
 *     MiGetProcessPartition
 *     MiGetVadLargePageMinimumIndex
 *     MiMapPageTableCommit
 *     MiReadVadFlags
 *     MiReturnCommit
 *     MiReturnCrossPartitionCharges
 *     MiReturnFullProcessCommitment
 *     MiReturnResident
 *     MiUpdateChargedWsles
 *     MiVadLeafPagesPrecharged
 *     MiVadPageTableChargeLevel
 *     MiVadPureReserve
 *     PsDereferencePartition
 *     PsReferencePartitionSafe
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 */

__int64 __fastcall MiCommitVadGetCharges(__int64 a1, int a2, char a3)
{
  struct _KTHREAD *CurrentThread; // r13
  __int64 v6; // r14
  unsigned __int64 v7; // r15
  ULONG_PTR Process; // r12
  _QWORD *v9; // r8
  __int64 v10; // r11
  __int64 v11; // rsi
  unsigned __int64 v12; // rbp
  int v13; // r9d
  unsigned int v14; // r9d
  _KPROCESS *v15; // rbx
  BOOL v16; // ebx
  unsigned __int64 v17; // r10
  __int64 v18; // r11
  unsigned __int64 v19; // r9
  __int64 result; // rax
  _QWORD *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // r8
  unsigned __int64 v24; // rdx
  ULONG_PTR v25; // rcx
  __int64 *v26; // r8
  unsigned int VadFlags; // eax
  int VadLargePageMinimumIndex; // eax
  char v29; // r8
  __int64 v30; // r10
  unsigned int LargePfnList; // eax
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 *v35; // rax
  __int64 v36; // rbx
  __int64 v37; // [rsp+50h] [rbp-58h]
  __int128 v38; // [rsp+58h] [rbp-50h] BYREF
  unsigned __int64 v39; // [rsp+68h] [rbp-40h]
  ULONG_PTR v40; // [rsp+B0h] [rbp+8h]
  unsigned int v41; // [rsp+B0h] [rbp+8h]
  volatile _KAFFINITY_EX *ActiveProcessors; // [rsp+C8h] [rbp+20h]
  __int64 *v44; // [rsp+C8h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  v6 = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD *)(a1 + 200);
  Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  v37 = *(_QWORD *)(a1 + 184);
  if ( v37 == 1 )
  {
    MiChargeFullProcessCommitment(Process, v7);
  }
  *(_QWORD *)(a1 + 64) = MiGetProcessPartition(Process);
  v11 = (__int64)(*(_QWORD *)(a1 + 16) << 25) >> 16;
  v12 = (__int64)(*(_QWORD *)(a1 + 24) << 25) >> 16;
  if ( v13 >= 0 )
  {
    *(_DWORD *)(a1 + 196) |= 1u;
    goto LABEL_5;
  }
  v21 = v9;
  if ( !v10 )
  {
    v21 = 0LL;
  }
  v22 = MiComputePageCommitment(v11 & 0xFFFFFFFFFFFFF000uLL, v12, v6, 0LL, v21);
  if ( v37 != 1 && !*(_QWORD *)(a1 + 176) )
  {
    return 3221225496LL;
  }
  v7 -= v22;
  if ( !v7 )
  {
    goto LABEL_5;
  }
  if ( v37 == 1 )
  {
    result = MiChargeFullProcessCommitment(Process, v7, v23, 0LL);
    if ( (int)result < 0 )
    {
      return result;
    }
    goto LABEL_5;
  }
  v38 = 0LL;
  v39 = 0LL;
  if ( !(unsigned int)MiChargeProcessPhysicalPages(Process, v7) )
  {
    return 3221225773LL;
  }
  v26 = *(__int64 **)(a1 + 168);
  v44 = v26;
  if ( v26 )
  {
    if ( v26 != *(__int64 **)(a1 + 48) && !PsReferencePartitionSafe((__int64)v26) )
    {
      _InterlockedAdd64((volatile signed __int64 *)(Process + 1392), -(__int64)v7);
      return 3221226656LL;
    }
    *(_QWORD *)(a1 + 64) = *v26;
  }
  else
  {
    result = MiChargeFullProcessCommitment(v25, v24);
    if ( (int)result < 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(Process + 1392), -(__int64)v7);
      return result;
    }
  }
  VadFlags = MiReadVadFlags(v6);
  *(_QWORD *)&v38 = v6;
  VadLargePageMinimumIndex = MiGetVadLargePageMinimumIndex(VadFlags);
  LargePfnList = MiCreateLargePfnList(
                   (__int64 *)&v38,
                   v11,
                   v7,
                   MiPageSizes[VadLargePageMinimumIndex],
                   a2,
                   a3,
                   v44,
                   v29,
                   v30);
  v34 = LargePfnList;
  v41 = LargePfnList;
  v35 = v44;
  if ( v44 && v44 != *(__int64 **)(a1 + 48) )
  {
    PsDereferencePartition((__int64)v44, v32, v33, v34);
    LODWORD(v34) = v41;
    v35 = v44;
  }
  if ( (int)v34 >= 0 )
  {
LABEL_5:
    if ( !MiVadPureReserve(v6) )
    {
      *(_QWORD *)(a1 + 208) = v7;
      return v14;
    }
    LOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, Process);
    v39 = 0LL;
    v38 = 0LL;
    v15 = KeGetCurrentThread()->ApcState.Process;
    v40 = (ULONG_PTR)v15;
    if ( (int)MiMapPageTableCommit(v11, v12) >= 0 )
    {
      ActiveProcessors = v15[2].ActiveProcessors;
      DWORD1(v38) = MiVadPageTableChargeLevel(v6);
      v16 = MiVadLeafPagesPrecharged(v6);
      MiCommitPageTablesSetBits((__int64)&v38, v11, v12, 0);
      v17 = v39;
      v18 = *((_QWORD *)&v38 + 1);
      v19 = v39 + *((_QWORD *)&v38 + 1);
      if ( !v16
        && !MiVadPureReserve(v6)
        && (*(unsigned int *)(v6 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v6 + 34) << 32)) != 0x7FFFFFFFELL )
      {
        v19 += *(unsigned int *)(v6 + 52) | ((unsigned __int64)*(unsigned __int8 *)(v6 + 34) << 32);
      }
      if ( !v19 )
      {
        goto LABEL_12;
      }
      if ( (int)MiChargeFullProcessCommitment(v40, v19) >= 0 )
      {
        v17 = v39;
        v18 = *((_QWORD *)&v38 + 1);
LABEL_12:
        if ( (_DWORD)v38 )
        {
          ActiveProcessors[4].StaticBitmap[9] += v18;
          if ( v17 )
          {
            MiUpdateChargedWsles(v40 + 1024, v17);
          }
          MiCommitPageTablesSetBits((__int64)&v38, v11, v12, 1);
        }
        *(_DWORD *)(a1 + 196) |= 2u;
        result = 0LL;
        *(_QWORD *)(a1 + 208) = v7;
        return result;
      }
    }
    UNLOCK_PAGE_TABLE_COMMITMENT((__int64)CurrentThread, Process);
    if ( v7 )
    {
      if ( v37 == 1 )
      {
        MiReturnFullProcessCommitment(Process, v7);
      }
      else
      {
        v36 = *(_QWORD *)(a1 + 64);
        MiFreeLargeZeroPages(v36, a1 + 72, 1);
        MiReturnResident(v36, v7);
        if ( *(_QWORD *)(a1 + 168) )
        {
          MiReturnCommit(v36, v7, 0);
          MiReturnCrossPartitionCharges(v36, 2, 1, v7);
        }
        else
        {
          MiReturnFullProcessCommitment(Process, v7);
        }
        _InterlockedAdd64((volatile signed __int64 *)(Process + 1392), -(__int64)v7);
      }
    }
    return 3221225773LL;
  }
  if ( !v35 )
  {
    MiReturnFullProcessCommitment(Process, v7);
    LODWORD(v34) = v41;
  }
  _InterlockedAdd64((volatile signed __int64 *)(Process + 1392), -(__int64)v7);
  return (unsigned int)v34;
}
