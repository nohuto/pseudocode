/*
 * XREFs of MiReleaseWalkLocks
 * Callers:
 *     MiCombineWorkingSetTail
 *     MiDeleteEmptyPageTableTail
 *     MiDeleteVaDirect
 *     MiProtectDriverSectionPte
 *     MiQueryVpabAccessedState
 *     MiUnlockPhysicalPageByVa
 *     MiWalkPageTablesRecursively
 *     MiYieldPageTableWalk
 * Callees:
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiReleaseWalkLocks(__int64 a1)
{
  unsigned __int64 v1; // rdx
  _MMSUPPORT_FULL *v3; // rdi
  __int64 v4; // rdx
  struct _KPRCB *CurrentPrcb; // r8
  char v6; // cl
  __int64 v7; // rdx
  __int64 v8; // rcx

  v1 = *(_QWORD *)(a1 + 56);
  v3 = *(_MMSUPPORT_FULL **)(a1 + 32);
  if ( !v1 )
  {
    goto LABEL_2;
  }
  if ( (*(_DWORD *)a1 & 0x800) != 0 )
  {
    if ( v1 == 0xFFFFF6FB7DBEDF68uLL )
    {
      *(_QWORD *)(a1 + 56) = 0LL;
      goto LABEL_2;
    }
    goto LABEL_9;
  }
  if ( v1 != 0xFFFFF6FB7DBEDF68uLL )
  {
LABEL_9:
    if ( (v3->Instance.Flags.EntireFlags & 0xF) != 0
      || v1 < 0xFFFFF6FB7DBED000uLL
      || v1 > 0xFFFFF6FB7DBEDFFFuLL
      || (v8 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
    {
      if ( (v3->Instance.Flags.EntireFlags & 0xF) != 0 && v1 >= 0xFFFFF6FB7DBED000uLL && v1 <= 0xFFFFF6FB7DBEDFFFuLL )
      {
        _InterlockedAnd(
          &dword_140E2E02C[(unsigned __int64)(2 * (unsigned int)((__int64)(v1 + 0x90482413000LL) >> 3)) >> 5],
          ~(2 << ((2 * ((__int64)(v1 + 0x90482413000LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                                 * ((__int64)(v1 + 0x90482413000LL) >> 3)) & 0x1F)));
        *(_QWORD *)(a1 + 56) = 0LL;
      }
      else
      {
        _InterlockedAnd64((volatile signed __int64 *)v1, 0xCFFFFFFFFFFFFFFFuLL);
        *(_QWORD *)(a1 + 56) = 0LL;
      }
    }
    else
    {
      ExReleaseSpinLockRegardlessFromDpcLevel((volatile signed __int32 *)(v8 + 4LL * (((unsigned int)v1 >> 3) & 0x1FF)));
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    goto LABEL_2;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v6 = v3->Instance.Flags.EntireFlags & 0xF;
  if ( v6 )
  {
    if ( v6 == 7 )
    {
      v7 = 1LL;
    }
    else
    {
      v7 = 3LL;
      if ( v6 == 5 )
      {
        v7 = 0LL;
      }
    }
  }
  else
  {
    v7 = 2LL;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[v7]);
  *(_QWORD *)(a1 + 56) = 0LL;
LABEL_2:
  v4 = *(unsigned __int8 *)(a1 + 9);
  if ( (*(_DWORD *)a1 & 4) != 0 )
  {
    MiUnlockWorkingSetShared((__int64)v3, v4);
  }
  else
  {
    MiUnlockWorkingSetExclusive(v3, v4);
  }
  *(_DWORD *)(a1 + 4) |= 0x10001u;
}
