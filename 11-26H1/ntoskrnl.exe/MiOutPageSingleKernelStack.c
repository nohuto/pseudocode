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
  __int64 v18; // rcx
  unsigned __int64 v19; // r15
  __int64 v20; // rdi
  unsigned __int64 v21; // rbp
  __int64 *v22; // r14
  unsigned int v23; // r13d
  __int64 v24; // rdx
  __int64 v25; // rsi
  unsigned __int64 v26; // rdi
  __int64 v27; // r15
  __int64 v28; // rax
  int IsZero; // eax
  __int64 v30; // r15
  __int64 v31; // rdi
  __int64 v32; // rax
  __int64 v33; // [rsp+20h] [rbp-88h]
  unsigned __int64 v34; // [rsp+28h] [rbp-80h]
  struct _LIST_ENTRY **v35; // [rsp+30h] [rbp-78h]
  unsigned __int64 v36; // [rsp+38h] [rbp-70h]
  __int64 v37; // [rsp+40h] [rbp-68h]
  unsigned int v38; // [rsp+48h] [rbp-60h]
  unsigned __int64 v39; // [rsp+50h] [rbp-58h]
  char v40; // [rsp+B0h] [rbp+8h]
  unsigned __int64 v41; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v42; // [rsp+C0h] [rbp+18h]
  unsigned __int64 v43; // [rsp+C8h] [rbp+20h]

  v42 = a3;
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
    v41 = ((((v3 - 4096) & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
    v14 = ((((v5 - 8) & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
    v36 = v14;
    v37 = (__int64)(v14 << 25) >> 16;
    v15 = (_QWORD *)v14;
    v39 = (((v6 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
    v16 = v10 + 1024;
    v38 = ((__int64)(v41 - v14) >> 3) + 1;
    WorkingSetSwapSupport = 0LL;
    v33 = (v39 >> 9) & 0x7FFFFFFFF8LL;
    v43 = v33 - 0x98000000000LL;
    v34 = ((v41 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL;
    v35 = MiVaToFlushVm(v14);
    v40 = MiLockWorkingSetShared((__int64)v35);
    MiLockPageTableInternal((__int64)v35, v43, 0);
    if ( v33 != v34 )
    {
      MiLockNestedPageTable((__int64)v35, v43 + 8);
    }
    *(_QWORD *)(a2[2] - 8) = a1;
    if ( (unsigned __int64)MiGetWorkingSetSwapSupport(v16) > 2 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v13 + 1304));
      if ( (unsigned __int64)MiGetWorkingSetSwapSupport(v16) <= 2 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v13 + 1304));
      }
      else
      {
        WorkingSetSwapSupport = MiGetWorkingSetSwapSupport(v18);
      }
    }
    v19 = v41;
    do
    {
      v20 = (*v15 >> 12) & 0xFFFFFFFFFFLL;
      if ( WorkingSetSwapSupport )
      {
        MiOutSwapKernelStackPage(WorkingSetSwapSupport, v13, (__int64)v15);
      }
      *v15 = MiMakeTransitionPte(v20, 31);
      MiLockAndDecrementShareCount(48 * v20 - 0x220000000000LL, 2);
      ++v15;
    }
    while ( (unsigned __int64)v15 <= v19 );
    if ( WorkingSetSwapSupport )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v13 + 1304));
    }
    v21 = v37;
    v22 = (__int64 *)(v36 - 8);
    v23 = v38;
    while ( (unsigned __int64)v22 >= v39 && (*v22 & 1) != 0 )
    {
      v25 = ((unsigned __int64)*v22 >> 12) & 0xFFFFFFFFFFLL;
      v26 = 48 * v25 - 0x220000000000LL;
      LODWORD(v41) = 0;
      v27 = *(_QWORD *)(v26 + 40);
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v26 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&v41);
        }
        while ( *(__int64 *)(v26 + 24) < 0 );
      }
      if ( (unsigned __int16)*(_DWORD *)(v26 + 32) == 1 )
      {
        *v22 = v11;
        *(_QWORD *)(v26 + 24) |= 0x4000000000000000uLL;
        MiSetPfnIdentity(48 * v25 - 0x220000000000LL, 0);
      }
      else
      {
        *v22 = MiMakeTransitionPte(v25, 31);
      }
      if ( (*(_BYTE *)(v26 + 34) & 7) != 6 )
      {
        MiBadShareCount(48 * v25 - 0x220000000000LL);
      }
      v28 = (*(_QWORD *)(v26 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
      *(_QWORD *)(v26 + 24) = v28 ^ (v28 ^ *(_QWORD *)(v26 + 24)) & 0xC000000000000000uLL;
      if ( v28 )
      {
        IsZero = 2;
      }
      else
      {
        IsZero = MiPfnShareCountIsZero(v26, 0LL);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v26 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( IsZero != 3 )
      {
        v30 = v27 & 0xFFFFFFFFFFLL;
        v31 = 48 * v30 - 0x220000000000LL;
        LODWORD(v41) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v31 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx((unsigned int *)&v41);
          }
          while ( *(__int64 *)(v31 + 24) < 0 );
        }
        if ( (*(_BYTE *)(v31 + 34) & 7) != 6 )
        {
          MiBadShareCount(48 * v30 - 0x220000000000LL);
        }
        v32 = (*(_QWORD *)(v31 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
        *(_QWORD *)(v31 + 24) = v32 ^ (v32 ^ *(_QWORD *)(v31 + 24)) & 0xC000000000000000uLL;
        if ( !v32 )
        {
          MiPfnShareCountIsZero(48 * v30 - 0x220000000000LL, 0LL);
        }
        _InterlockedAnd64((volatile signed __int64 *)(v31 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      ++v23;
      v21 -= 4096LL;
      --v22;
    }
    if ( v33 != v34 )
    {
      MiUnlockPageTableInternal((__int64)v35, v43 + 8);
    }
    MiUnlockPageTableInternal((__int64)v35, v43);
    LOBYTE(v24) = v40;
    MiUnlockWorkingSetShared((__int64)v35, v24);
    MiInsertTbFlushEntry(v42, v21, v23, 0);
  }
}
