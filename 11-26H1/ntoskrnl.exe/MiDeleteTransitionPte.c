/*
 * XREFs of MiDeleteTransitionPte
 * Callers:
 *     MiDecommitHandleTransitionPte
 *     MiDeletePerSessionProtos
 *     MiDiscardPteTransitionPage
 *     MiPurgeSubsection
 *     MiStoreDiscardPoisonedPage
 *     MiTryDeleteTransitionPte
 *     MiWalkReadInProgressPte
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     MiBadShareCount
 *     MiGetSubsectionFromPte
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertUnusedSubsectionInternal
 *     MiInvalidateCollidedIos
 *     MiPfnShareCountIsZero
 *     MiPteHasShadow
 *     MiReleasePageFileInfo
 *     MiRemoveUnusedSubsection
 *     MiReturnCrossPartitionSectionCharges
 *     MiUnlinkPageFromListEx
 */

__int64 __fastcall MiDeleteTransitionPte(ULONG_PTR BugCheckParameter2, ULONG_PTR a2, unsigned __int8 a3, char a4)
{
  char v4; // di
  ULONG_PTR v5; // r9
  _KPROCESS *v8; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v10; // rdx
  unsigned __int64 v11; // rbx
  __int64 v12; // r13
  int v13; // ebp
  __int64 v14; // r15
  unsigned __int64 v15; // rax
  __int64 v16; // r12
  unsigned int v17; // ebp
  __int64 v18; // rdi
  unsigned int v19; // esi
  __int64 SubsectionFromPte; // rax
  __int64 v21; // r13
  __int64 v22; // rdi
  LONG *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // rcx
  unsigned __int64 v28; // rcx
  _KPROCESS *Process; // r8
  unsigned __int64 v30; // r9
  __int64 v31; // r8
  __int64 v32; // rax
  __int64 v34; // rdi
  unsigned __int64 v35; // [rsp+30h] [rbp-68h] BYREF
  unsigned __int64 inserted; // [rsp+38h] [rbp-60h]
  __int64 v37; // [rsp+40h] [rbp-58h]
  BOOL v38; // [rsp+A0h] [rbp+8h]

  v4 = a4;
  v5 = *(_QWORD *)BugCheckParameter2;
  if ( BugCheckParameter2 >= 0xFFFFF6FB7DBED000uLL
    && BugCheckParameter2 <= 0xFFFFF6FB7DBED7F8uLL
    && (v5 & 1) != 0
    && ((v5 & 0x20) == 0 || (v5 & 0x42) == 0) )
  {
    v8 = MiPteHasShadow();
    if ( v8 )
    {
      KernelWaitTime = v8[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v10 = *(_QWORD *)(KernelWaitTime + 8 * ((BugCheckParameter2 >> 3) & 0x1FF));
        if ( (v10 & 0x20) != 0 )
        {
          v5 |= 0x20uLL;
        }
        if ( (v10 & 0x42) != 0 )
        {
          v5 |= 0x42uLL;
        }
      }
    }
  }
  if ( (*(_QWORD *)(a2 + 8) | 0x8000000000000000uLL) != BugCheckParameter2 )
  {
    KeBugCheckEx(0x1Au, 0x402uLL, BugCheckParameter2, v5, *(_QWORD *)(a2 + 8));
  }
  v11 = 0LL;
  v12 = 0LL;
  v13 = *(_DWORD *)(a2 + 32);
  v14 = *(_QWORD *)(a2 + 40) & 0xFFFFFFFFFFLL;
  if ( !(_WORD)v13 )
  {
    MiUnlinkPageFromListEx(a2, 0);
  }
  if ( (*(_DWORD *)(a2 + 16) & 0x400LL) != 0 )
  {
    SubsectionFromPte = MiGetSubsectionFromPte(*(_QWORD *)(a2 + 16));
    v37 = SubsectionFromPte;
    inserted = 0LL;
    v21 = *(_QWORD *)SubsectionFromPte;
    if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x20) == 0 && *(_QWORD *)(v21 + 64) )
    {
      v22 = SubsectionFromPte;
    }
    else
    {
      v22 = 0LL;
    }
    v38 = *(_QWORD *)(v21 + 64) != 0LL;
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v21 + 72));
    if ( v22 )
    {
      if ( (*(_DWORD *)(v22 + 104))-- == 1 && !*(_QWORD *)(v22 + 80) && (*(_DWORD *)(v37 + 32) & 0x90000) == 0x80000 )
      {
        MiRemoveUnusedSubsection((unsigned int *)v22);
        inserted = MiInsertUnusedSubsectionInternal(v22, 0LL);
      }
    }
    v24 = (LONG *)(v21 + 72);
    --*(_QWORD *)(v21 + 32);
    if ( inserted )
    {
      v34 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v21 + 60) & 0x3FF));
      ExReleaseSpinLockExclusiveFromDpcLevel(v24);
      MiReturnCrossPartitionSectionCharges(v34, v38, inserted);
    }
    else
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v24);
    }
    v25 = *(_QWORD *)(a2 + 16);
    v35 = v25;
    v26 = v25;
    if ( (unsigned __int64)&v35 >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)&v35 <= 0xFFFFF6FB7DBED7F8uLL
      && (v35 & 1) != 0
      && ((v35 & 0x20) == 0 || (v35 & 0x42) == 0)
      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        v30 = Process[2].KernelWaitTime;
        if ( v30 )
        {
          v31 = *(_QWORD *)(v30 + 8 * (((unsigned __int64)&v35 >> 3) & 0x1FF));
          if ( (v31 & 0x20) != 0 )
          {
            v26 = v35 | 0x20;
          }
          if ( (v31 & 0x42) != 0 )
          {
            v26 |= 0x42uLL;
          }
        }
      }
    }
    v27 = -65537LL;
    if ( (v26 & 0x400) != 0 )
    {
      v27 = -5LL;
    }
    v28 = v26 & v27;
    v35 = v28;
    v15 = v28;
    if ( (v25 & 0x400) == 0 )
    {
      v15 = v28 & 0xFFFFFFFFFFFFFFF3uLL;
    }
    v4 = a4;
    v12 = 0LL;
  }
  else
  {
    v15 = 0LL;
  }
  v16 = 0LL;
  if ( (_WORD)v13 )
  {
    v17 = 3;
    *(_QWORD *)(a2 + 24) |= 0x4000000000000000uLL;
    if ( (*(_BYTE *)(a2 + 34) & 0x20) != 0 )
    {
      if ( *(_QWORD *)(*(_QWORD *)a2 - 16LL) == *(_QWORD *)a2 - 16LL )
      {
        v16 = 0LL;
        *(_QWORD *)BugCheckParameter2 = v15;
        goto LABEL_25;
      }
      v16 = *(_QWORD *)a2 - 32LL;
    }
    *(_QWORD *)BugCheckParameter2 = v15;
  }
  else
  {
    if ( (*(_DWORD *)(a2 + 16) & 0x400LL) == 0 )
    {
      v11 = *(_QWORD *)(a2 + 16);
      if ( (v11 & 8) == 0 )
      {
        v11 = 0LL;
        if ( (*(_QWORD *)(a2 + 16) & 4LL) != 0 )
        {
          v11 = *(_QWORD *)(a2 + 16);
        }
      }
      v12 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FFLL));
    }
    v17 = 4;
    *(_QWORD *)BugCheckParameter2 = v15;
    MiInsertPageInFreeOrZeroedList((__int64)(a2 + 0x220000000000LL) / 48, ((v4 & 1) << 9) | 2u);
  }
LABEL_25:
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v18 = 48 * v14 - 0x220000000000LL;
  v19 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v18 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v19 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v19);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v18 + 24) < 0 );
  }
  if ( (*(_BYTE *)(v18 + 34) & 7) != 6 )
  {
    MiBadShareCount(v18);
  }
  v32 = (*(_QWORD *)(v18 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 1;
  *(_QWORD *)(v18 + 24) = v32 ^ (v32 ^ *(_QWORD *)(v18 + 24)) & 0xC000000000000000uLL;
  if ( !v32 )
  {
    MiPfnShareCountIsZero(v18, 0LL);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( a3 <= 1u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a3);
    }
    __writecr8(a3);
  }
  if ( v16 )
  {
    MiInvalidateCollidedIos(v16);
  }
  if ( v11 && (a4 & 2) == 0 )
  {
    MiReleasePageFileInfo(v12, v11, a3 == 17);
  }
  return v17;
}
