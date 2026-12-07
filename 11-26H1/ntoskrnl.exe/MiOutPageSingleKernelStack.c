/*
 * XREFs of MiOutPageSingleKernelStack
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     MiBadShareCount
 *     MiCreateKernelStackNode
 *     MiGetWorkingSetSwapSupport
 *     MiInsertTbFlushEntry
 *     MiLockAndDecrementShareCount
 *     MiLockNestedPageTable
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiMakeTransitionPte
 *     MiOutSwapKernelStackPage
 *     MiPfnShareCountIsZero
 *     MiSetPfnIdentity
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiVaToFlushVm
 */

void __fastcall MiOutPageSingleKernelStack(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v5; // r14
  __int64 v6; // r12
  __int64 DemandZeroPte; // rax
  _QWORD *v9; // rdx
  __int64 v10; // r15
  __int64 v11; // rbx
  __int64 v12; // r9
  __int64 v13; // rsi
  unsigned __int64 v14; // r8
  _QWORD *v15; // r14
  __int64 v16; // r15
  __int64 WorkingSetSwapSupport; // rbp
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int64 v22; // r15
  __int64 v23; // rdi
  unsigned __int64 v24; // rbp
  __int64 *v25; // r14
  unsigned int v26; // r13d
  __int64 v27; // rdx
  __int64 v28; // rsi
  unsigned __int64 v29; // rdi
  __int64 v30; // r15
  __int64 v31; // rax
  int IsZero; // eax
  __int64 v33; // r15
  __int64 v34; // rdi
  __int64 v35; // rax
  __int64 v36; // [rsp+20h] [rbp-88h]
  unsigned __int64 v37; // [rsp+28h] [rbp-80h]
  struct _LIST_ENTRY **v38; // [rsp+30h] [rbp-78h]
  unsigned __int64 v39; // [rsp+38h] [rbp-70h]
  __int64 v40; // [rsp+40h] [rbp-68h]
  unsigned int v41; // [rsp+48h] [rbp-60h]
  unsigned __int64 v42; // [rsp+50h] [rbp-58h]
  char v43; // [rsp+B0h] [rbp+8h]
  unsigned __int64 v44; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v45; // [rsp+C0h] [rbp+18h]
  unsigned __int64 v46; // [rsp+C8h] [rbp+20h]

  v45 = a3;
  v3 = *a2;
  v5 = a2[2];
  v6 = a2[1];
  DemandZeroPte = MiMakeDemandZeroPte(31);
  v10 = *(_QWORD *)(a1 + 544);
  v11 = DemandZeroPte;
  v12 = *(unsigned __int16 *)(v10 + 1198);
  v13 = *((_QWORD *)qword_140E2EF88 + v12);
  if ( (ULONG_PTR *)v13 == &MiSystemPartition || MiCreateKernelStackNode(*((_WORD **)qword_140E2EF88 + v12), v9) )
  {
    v44 = ((((v3 - 4096) & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
    v14 = ((((v5 - 8) & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
    v39 = v14;
    v40 = (__int64)(v14 << 25) >> 16;
    v15 = (_QWORD *)v14;
    v42 = (((v6 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
    v16 = v10 + 1024;
    v41 = ((__int64)(v44 - v14) >> 3) + 1;
    WorkingSetSwapSupport = 0LL;
    v36 = (v42 >> 9) & 0x7FFFFFFFF8LL;
    v46 = v36 - 0x98000000000LL;
    v37 = ((v44 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL;
    v38 = MiVaToFlushVm(v14);
    v43 = MiLockWorkingSetShared((__int64)v38);
    MiLockPageTableInternal((__int64)v38, v46, 0);
    if ( v36 != v37 )
    {
      MiLockNestedPageTable((__int64)v38, v46 + 8);
    }
    *(_QWORD *)(a2[2] - 8) = a1;
    if ( (unsigned __int64)MiGetWorkingSetSwapSupport(v16, v18) > 2 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v13 + 1304));
      if ( (unsigned __int64)MiGetWorkingSetSwapSupport(v16, v19) <= 2 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v13 + 1304));
      }
      else
      {
        WorkingSetSwapSupport = MiGetWorkingSetSwapSupport(v21, v20);
      }
    }
    v22 = v44;
    do
    {
      v23 = (*v15 >> 12) & 0xFFFFFFFFFFLL;
      if ( WorkingSetSwapSupport )
      {
        MiOutSwapKernelStackPage(WorkingSetSwapSupport, v13, (__int64)v15);
      }
      *v15 = MiMakeTransitionPte(v23, 31);
      MiLockAndDecrementShareCount(48 * v23 - 0x220000000000LL, 2);
      ++v15;
    }
    while ( (unsigned __int64)v15 <= v22 );
    if ( WorkingSetSwapSupport )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v13 + 1304));
    }
    v24 = v40;
    v25 = (__int64 *)(v39 - 8);
    v26 = v41;
    while ( (unsigned __int64)v25 >= v42 && (*v25 & 1) != 0 )
    {
      v28 = ((unsigned __int64)*v25 >> 12) & 0xFFFFFFFFFFLL;
      v29 = 48 * v28 - 0x220000000000LL;
      LODWORD(v44) = 0;
      v30 = *(_QWORD *)(v29 + 40);
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v29 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&v44);
        }
        while ( *(__int64 *)(v29 + 24) < 0 );
      }
      if ( (unsigned __int16)*(_DWORD *)(v29 + 32) == 1 )
      {
        *v25 = v11;
        *(_QWORD *)(v29 + 24) |= 0x4000000000000000uLL;
        MiSetPfnIdentity(48 * v28 - 0x220000000000LL, 0);
      }
      else
      {
        *v25 = MiMakeTransitionPte(v28, 31);
      }
      if ( (*(_BYTE *)(v29 + 34) & 7) != 6 )
      {
        MiBadShareCount(48 * v28 - 0x220000000000LL);
      }
      v31 = (*(_QWORD *)(v29 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
      *(_QWORD *)(v29 + 24) = v31 ^ (v31 ^ *(_QWORD *)(v29 + 24)) & 0xC000000000000000uLL;
      if ( v31 )
      {
        IsZero = 2;
      }
      else
      {
        IsZero = MiPfnShareCountIsZero(v29, 0LL);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v29 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( IsZero != 3 )
      {
        v33 = v30 & 0xFFFFFFFFFFLL;
        v34 = 48 * v33 - 0x220000000000LL;
        LODWORD(v44) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v34 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx((unsigned int *)&v44);
          }
          while ( *(__int64 *)(v34 + 24) < 0 );
        }
        if ( (*(_BYTE *)(v34 + 34) & 7) != 6 )
        {
          MiBadShareCount(48 * v33 - 0x220000000000LL);
        }
        v35 = (*(_QWORD *)(v34 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
        *(_QWORD *)(v34 + 24) = v35 ^ (v35 ^ *(_QWORD *)(v34 + 24)) & 0xC000000000000000uLL;
        if ( !v35 )
        {
          MiPfnShareCountIsZero(48 * v33 - 0x220000000000LL, 0LL);
        }
        _InterlockedAnd64((volatile signed __int64 *)(v34 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      ++v26;
      v24 -= 4096LL;
      --v25;
    }
    if ( v36 != v37 )
    {
      MiUnlockPageTableInternal((__int64)v38, v46 + 8);
    }
    MiUnlockPageTableInternal((__int64)v38, v46);
    LOBYTE(v27) = v43;
    MiUnlockWorkingSetShared((__int64)v38, v27);
    MiInsertTbFlushEntry(v45, v24, v26, 0);
  }
}
