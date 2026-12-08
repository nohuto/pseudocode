/*
 * XREFs of MiMakeHyperRangeAccessible
 * Callers:
 *     MiExpandVadBitMap
 *     MiExpandVadBitMapDown
 *     MiMapPageTableCommit
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiChargeFullProcessCommitment
 *     MiFastReadLeafPte
 *     MiFillHyperPtes
 *     MiGetNextPageTable
 *     MiIncreaseUsedPtes
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiReadPteShadow
 *     MiReturnFullProcessCommitment
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MiMakeHyperRangeAccessible(unsigned __int64 a1, unsigned __int64 a2, __int64 *a3)
{
  struct _KTHREAD *CurrentThread; // rax
  int v5; // edx
  ULONG_PTR Process; // rdi
  __int64 *v8; // r15
  _KPROCESS *v9; // rbx
  unsigned __int8 v10; // al
  int v11; // r13d
  __int64 *v12; // rcx
  unsigned int v13; // eax
  _DWORD *v14; // rbx
  unsigned int v15; // r12d
  unsigned __int8 v16; // bp
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  _DWORD *MmInternal; // rcx
  unsigned __int8 CurrentIrql; // r12
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rax
  int v23; // ecx
  unsigned __int64 v24; // rsi
  __int64 v25; // r14
  unsigned __int64 v26; // rbp
  unsigned __int64 v27; // rbp
  unsigned __int64 v28; // rsi
  unsigned __int64 v29; // r14
  __int64 result; // rax
  unsigned __int64 v31; // rbx
  volatile signed __int64 *v32; // rax
  __int64 v33; // rax
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rbp
  __int64 PteShadow; // rax
  __int64 DemandZeroPte; // rbx
  __int64 v38; // rcx
  unsigned __int8 v39; // [rsp+30h] [rbp-88h]
  unsigned __int64 v40; // [rsp+38h] [rbp-80h]
  ULONG_PTR v41; // [rsp+40h] [rbp-78h]
  unsigned __int64 v42; // [rsp+48h] [rbp-70h]
  unsigned __int64 v43; // [rsp+50h] [rbp-68h]
  int v44; // [rsp+58h] [rbp-60h] BYREF
  _OWORD v45[5]; // [rsp+5Ch] [rbp-5Ch]
  __int64 v46; // [rsp+C0h] [rbp+8h] BYREF
  unsigned __int64 NextPageTable; // [rsp+C8h] [rbp+10h] BYREF
  __int64 *v48; // [rsp+D0h] [rbp+18h]
  unsigned __int64 v49; // [rsp+D8h] [rbp+20h]

  v48 = a3;
  CurrentThread = KeGetCurrentThread();
  v46 = 0LL;
  *a3 = 0LL;
  v5 = -8;
  Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  v41 = Process;
  v8 = a3;
  v45[0] = 0LL;
  if ( (((a1 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) != (((a2 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL)
    || (int)MiFastReadLeafPte(a1, &v46) < 0
    || !v46 )
  {
    v9 = (_KPROCESS *)(Process + 1024);
    v10 = *(_DWORD *)(Process + 1208) & 0xF;
    v44 = 0;
    v11 = 0;
    if ( v10 >= 6u )
    {
      CurrentIrql = KeGetCurrentIrql();
      v39 = CurrentIrql;
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v5) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v5);
      }
    }
    else
    {
      if ( (*(_DWORD *)(Process + 1208) & 0xF) == 1 )
      {
        v12 = &qword_140E37BC0;
      }
      else
      {
        v12 = (__int64 *)(Process + 1216);
      }
      v13 = (KeGetPcr()->Prcb.Number >> 1) & 3;
      v14 = (_DWORD *)(*v12 + ((unsigned __int64)v13 << 6));
      v15 = v13;
      v16 = KeGetCurrentIrql();
      if ( v16 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v5) = 2;
        KiRaiseIrqlProcessIrqlFlags(v16, v5);
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        _m_prefetchw(v14);
        v17 = *v14 & 0x7FFFFFFF;
        do
        {
          v18 = v17;
          v17 = _InterlockedCompareExchange(v14, v17 + 1, v17);
          if ( v18 == v17 )
          {
            goto LABEL_14;
          }
        }
        while ( v17 >= 0 );
        ExpWaitForSpinLockSharedAndAcquire(v14, v16);
      }
      else
      {
        ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v14, v16);
      }
LABEL_14:
      MmInternal = KeGetCurrentPrcb()->MmInternal;
      if ( MmInternal )
      {
        MmInternal[81] = v15;
      }
      CurrentIrql = v16;
      v9 = (_KPROCESS *)(Process + 1024);
      v39 = v16;
    }
    v21 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v43 = v21;
    v22 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v23 = 0;
    v49 = v22;
    v24 = 0LL;
    while ( 1 )
    {
      v25 = 0LL;
      v42 = v24;
      v26 = v24;
      LODWORD(v46) = v23;
      v24 = 0LL;
      *(_OWORD *)((char *)v45 + 4) = 0uLL;
      if ( v21 <= v22 )
      {
        break;
      }
LABEL_25:
      if ( v23 || !v25 )
      {
        v31 = 0LL;
        if ( v24 )
        {
          if ( (*(_DWORD *)(Process + 1208) & 0xF) == 1 )
          {
            v32 = (volatile signed __int64 *)&unk_140E37BF0;
          }
          else
          {
            v32 = (volatile signed __int64 *)(Process + 1264);
          }
          _InterlockedAdd64(v32, v24);
        }
        MiUnlockWorkingSetShared(Process + 1024, CurrentIrql);
        v33 = *v8;
        if ( v25 != *v8 )
        {
          *v8 = v25;
          v31 = v33 - v25;
        }
        if ( v24 != v26 )
        {
          v31 += v26 - v24;
        }
        if ( v31 )
        {
          MiReturnFullProcessCommitment(Process, v31);
        }
        return 0LL;
      }
      MiUnlockWorkingSetShared((__int64)v9, CurrentIrql);
      result = MiChargeFullProcessCommitment(Process, v25 + v24);
      if ( (int)result < 0 )
      {
        return result;
      }
      v11 = 1;
      *v8 = v25;
      v44 = 1;
      MiLockWorkingSetShared(v9);
      v22 = v49;
      v23 = 1;
      v21 = v43;
    }
    v27 = v49;
    v28 = v21;
    while ( 1 )
    {
      NextPageTable = MiGetNextPageTable(v28, v27, CurrentIrql, 0, &NextPageTable);
      if ( NextPageTable )
      {
        v40 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        if ( NextPageTable == v28 )
        {
          v34 = v28 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
          if ( v34 > v27 )
          {
            v34 = v27;
          }
          v35 = v34;
          do
          {
            if ( v28 > v35 )
            {
              break;
            }
            PteShadow = *(_QWORD *)v28;
            if ( v28 >= 0xFFFFF6FB7DBED000uLL && v28 <= 0xFFFFF6FB7DBED7F8uLL )
            {
              PteShadow = MiReadPteShadow(v28, *(_QWORD *)v28);
            }
            if ( !PteShadow )
            {
              if ( v11 )
              {
                DemandZeroPte = MiMakeDemandZeroPte(4);
                MiIncreaseUsedPtes(v38, ((v28 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u, 0);
                *(_QWORD *)v28 = DemandZeroPte;
              }
              ++v25;
            }
            v28 += 8LL;
          }
          while ( (v28 & 0xFFF) != 0 );
          Process = v41;
          *(_QWORD *)((char *)v45 + 4) = v25;
          v9 = (_KPROCESS *)(v41 + 1024);
          MiUnlockPageTableInternal(v41 + 1024, v40);
          CurrentIrql = v39;
          v27 = v49;
          goto LABEL_23;
        }
        MiUnlockPageTableInternal((__int64)v9, ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
        v29 = NextPageTable - 8;
      }
      else
      {
        v29 = v27;
      }
      MiFillHyperPtes(v28, v29, CurrentIrql, (__int64)&v44);
      v11 = v44;
      v28 = v29 + 8;
      v25 = *(_QWORD *)((char *)v45 + 4);
LABEL_23:
      if ( v28 > v27 )
      {
        v8 = v48;
        v26 = v42;
        v24 = *(_QWORD *)((char *)v45 + 12);
        v23 = v46;
        goto LABEL_25;
      }
    }
  }
  return 0LL;
}
