/*
 * XREFs of MiProbeUnlockPage
 * Callers:
 *     MiUnlockPhysicalPageByVa
 *     MmUnlockPages
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeSetEvent
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiCanPfnOriginalPteBeLost
 *     MiGetBaseResidentPage
 *     MiGetPfnPageSizeIndex
 *     MiGetSubsectionFromPte
 *     MiGetSystemRegionType
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPossiblyBadPage
 *     MiQueueControlAreaDelete
 *     MiReleaseNonPagedResources
 *     MiReleasePageFileInfo
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiSetSubsectionModified
 *     MiUnlockPageTableCharges
 *     MiUpdatePageFileHighInPte
 */

int __fastcall MiProbeUnlockPage(volatile signed __int32 *BugCheckParameter2, __int16 a2, __int64 *a3, int *a4)
{
  char v4; // r15
  __int64 v8; // rbp
  __int64 v9; // r12
  unsigned __int64 v10; // rbx
  unsigned int v11; // esi
  ULONG_PTR *v12; // r14
  int v13; // eax
  int v14; // esi
  __int64 BaseResidentPage; // rsi
  __int64 v16; // rdi
  __int64 PfnPageSizeIndex; // r15
  __int64 v18; // rax
  __int64 v19; // rbx
  int v20; // r9d
  ULONG_PTR v21; // rcx
  unsigned __int64 v22; // rdx
  ULONG_PTR *v23; // rax
  ULONG_PTR v24; // r9
  signed __int64 *v25; // r8
  signed __int64 v26; // rax
  ULONG_PTR *v27; // rtt
  __int64 v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rax
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v33; // rdx
  _DWORD *SubsectionFromPte; // rax
  __int64 v35; // rax
  _QWORD v37[9]; // [rsp+30h] [rbp-48h] BYREF
  _KSCHEDULING_GROUP_POLICY v38; // [rsp+88h] [rbp+10h] BYREF

  v4 = a2;
  if ( (a2 & 0x100) == 0 )
  {
    goto LABEL_2;
  }
  if ( (*((_QWORD *)BugCheckParameter2 + 5) & 0x10000000000LL) != 0 )
  {
    goto LABEL_2;
  }
  if ( ((*((_QWORD *)BugCheckParameter2 + 5) >> 60) & 7) == 1 )
  {
    goto LABEL_2;
  }
  if ( (*((_QWORD *)BugCheckParameter2 + 5) & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL )
  {
    goto LABEL_2;
  }
  v18 = *a3;
  v19 = *((_QWORD *)BugCheckParameter2 + 5) & 0xFFFFFFFFFFLL;
  if ( *a3 == v19 )
  {
    goto LABEL_2;
  }
  if ( v18 != 0x3FFFFFFFFFLL )
  {
    MiUnlockPageTableCharges(48 * v18 - 0x220000000000LL, *a4);
  }
  if ( *((__int64 *)BugCheckParameter2 + 5) < 0 )
  {
    *a4 = 1;
    if ( (unsigned int)MiGetSystemRegionType(*((_QWORD *)BugCheckParameter2 + 1) | 0x8000000000000000uLL) == 4 )
    {
      *a3 = 0x3FFFFFFFFFLL;
      goto LABEL_2;
    }
  }
  else
  {
    *a4 = 2;
  }
  *a3 = v19;
LABEL_2:
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0;
  while ( _interlockedbittestandset64(BugCheckParameter2 + 6, 0x3FuLL) )
  {
    do
    {
      if ( (++v11 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v11);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *((__int64 *)BugCheckParameter2 + 3) < 0 );
  }
  v12 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + ((*((_QWORD *)BugCheckParameter2 + 5) >> 43) & 0x3FFLL));
  v13 = *((_DWORD *)BugCheckParameter2 + 8);
  if ( (v13 & 0x200000) != 0
    && (v13 & 0x80000) == 0
    && (*((_QWORD *)BugCheckParameter2 + 3) & 0x3FFFFFFFFFFFFFFFLL) == 0 )
  {
    v35 = *(_QWORD *)BugCheckParameter2;
    _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)BugCheckParameter2 + 232LL));
    v9 = v35 - 32;
  }
  if ( v4 < 0 )
  {
    if ( !v9 )
    {
      if ( (BugCheckParameter2[4] & 0x400LL) == 0 && (*((_BYTE *)BugCheckParameter2 + 34) & 8) == 0 )
      {
        v37[0] = *((_QWORD *)BugCheckParameter2 + 2);
        if ( (v37[0] & 8) != 0 )
        {
          *((_QWORD *)BugCheckParameter2 + 2) &= ~8uLL;
          v29 = v37[0];
          if ( (unsigned __int64)v37 >= 0xFFFFF6FB7DBED000uLL
            && (unsigned __int64)v37 <= 0xFFFFF6FB7DBED7F8uLL
            && (v37[0] & 1) != 0
            && ((v37[0] & 0x20) == 0 || (v37[0] & 0x42) == 0)
            && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
          {
            Process = KeGetCurrentThread()->ApcState.Process;
            if ( Process->AddressPolicy != 1 )
            {
              KernelWaitTime = Process[2].KernelWaitTime;
              if ( KernelWaitTime )
              {
                v33 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)v37 >> 3) & 0x1FF));
                if ( (v33 & 0x20) != 0 )
                {
                  v29 = v37[0] | 0x20LL;
                }
                if ( (v33 & 0x42) != 0 )
                {
                  v29 |= 0x42uLL;
                }
              }
            }
          }
          v37[0] = v29 & 0xFFFFFFFFFFFFFFFBuLL;
          v10 = v29 & 0xFFFFFFFFFFFFFFFBuLL;
        }
      }
      v14 = *((_DWORD *)BugCheckParameter2 + 8);
      if ( *((__int64 *)BugCheckParameter2 + 5) < 0
        && (*((_QWORD *)BugCheckParameter2 + 2) & 0x400000000000400LL) == 0x400 )
      {
        SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*((_QWORD *)BugCheckParameter2 + 2));
        if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20 && (SubsectionFromPte[8] & 0x20000) == 0 )
        {
          KeBugCheckEx(0x1Au, 0x8840uLL, (ULONG_PTR)BugCheckParameter2, 0LL, 1uLL);
        }
      }
      if ( *((__int64 *)BugCheckParameter2 + 5) < 0
        && (BugCheckParameter2[4] & 0x400LL) != 0
        && (*((_QWORD *)BugCheckParameter2 + 3) & 0x4000000000000000LL) == 0 )
      {
        v30 = MiGetSubsectionFromPte(*((_QWORD *)BugCheckParameter2 + 2));
        if ( (*(_DWORD *)(*(_QWORD *)v30 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v30 + 152) & 1) == 0 )
        {
          MiSetSubsectionModified((__int64 *)v30, 0);
        }
      }
      if ( (v14 & 0x80000) != 0
        && MiCanPfnOriginalPteBeLost((__int64)BugCheckParameter2)
        && (v14 & 0x100000) == 0
        && (*((_QWORD *)BugCheckParameter2 + 2) & 8LL) != 0 )
      {
        *((_QWORD *)BugCheckParameter2 + 2) &= ~8uLL;
      }
      *((_DWORD *)BugCheckParameter2 + 8) = v14 | 0x100000;
    }
    if ( (*((_QWORD *)BugCheckParameter2 + 5) & 0x10000000000LL) == 0
      && *((__int64 *)BugCheckParameter2 + 5) < 0
      && (BugCheckParameter2[4] & 0x400LL) != 0 )
    {
      v8 = *(_QWORD *)MiGetSubsectionFromPte(*((_QWORD *)BugCheckParameter2 + 2));
    }
  }
  BaseResidentPage = 0LL;
  MiRemoveLockedPageChargeAndDecRef((__int64)BugCheckParameter2);
  if ( (*((_QWORD *)BugCheckParameter2 + 5) & 0x10000000000LL) != 0
    && (*((_QWORD *)BugCheckParameter2 + 3) & 0x4000000000000000LL) != 0
    && (unsigned __int16)*((_DWORD *)BugCheckParameter2 + 8) == 2 )
  {
    *((_QWORD *)BugCheckParameter2 + 3) &= ~0x4000000000000000uLL;
    BaseResidentPage = MiGetBaseResidentPage((__int64)BugCheckParameter2);
    v28 = (*(_QWORD *)BaseResidentPage & 0xFFFFFFFFFFLL) - 1;
    *(_QWORD *)BaseResidentPage = v28 ^ (v28 ^ *(_QWORD *)BaseResidentPage) & 0xFFFFFF0000000000uLL;
    if ( (volatile signed __int32 *)BaseResidentPage != BugCheckParameter2 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(BaseResidentPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( v28 )
    {
      BaseResidentPage = 0LL;
    }
  }
  _InterlockedAnd64((volatile signed __int64 *)BugCheckParameter2 + 3, 0x7FFFFFFFFFFFFFFFuLL);
  if ( v10 )
  {
    MiReleasePageFileInfo((__int64)v12, v10, 1);
  }
  if ( BaseResidentPage )
  {
    v16 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(BaseResidentPage + 40) >> 43) & 0x3FFLL));
    PfnPageSizeIndex = (unsigned int)MiGetPfnPageSizeIndex(BaseResidentPage);
    v38.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BaseResidentPage + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v38);
      }
      while ( *(__int64 *)(BaseResidentPage + 24) < 0 );
    }
    *(_DWORD *)(BaseResidentPage + 32) = *(_DWORD *)(BaseResidentPage + 32) & 0xFFF8FFFF | 0x50000;
    *(_QWORD *)(BaseResidentPage + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(BaseResidentPage + 16), 0);
    *(_DWORD *)(BaseResidentPage + 32) = (v20 << 16) ^ (*(_DWORD *)(BaseResidentPage + 32) ^ (v20 << 16)) & 0xFFF8FFFF;
    v21 = (BaseResidentPage + 0x220000000000LL) / 48;
    *(_QWORD *)(BaseResidentPage + 24) &= 0xC000000000000000uLL;
    *(_DWORD *)(BaseResidentPage + 32) &= 0xFFFF0000;
    if ( (*(_QWORD *)(BaseResidentPage + 40) & 0x20000000000LL) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(BaseResidentPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiInsertPossiblyBadPage(v21, 2u);
    }
    else
    {
      MiInsertPageInFreeOrZeroedList(v21, 2);
      _InterlockedAnd64((volatile signed __int64 *)(BaseResidentPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    v22 = MiPageSizes[PfnPageSizeIndex];
    if ( v22 )
    {
      MiReleaseNonPagedResources(v16, v22);
    }
  }
  if ( v8 && _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 112), 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    MiQueueControlAreaDelete(v8);
  }
  v23 = &MiSystemPartition;
  if ( v12 != &MiSystemPartition )
  {
    v24 = v12[397];
    v25 = (signed __int64 *)(*(_QWORD *)v24 + *(_DWORD *)(v24 + 16) * (KeGetPcr()->Prcb.Number % *(_DWORD *)(v24 + 20)));
    _m_prefetchw(v25);
    while ( 1 )
    {
      while ( 1 )
      {
        v26 = *v25;
        if ( (*v25 & 1) != 0 )
        {
          break;
        }
        v27 = (ULONG_PTR *)*v25;
        v23 = (ULONG_PTR *)_InterlockedCompareExchange64(v25, v26 - 2, v26);
        if ( v27 == v23 )
        {
          return (int)v23;
        }
      }
      if ( v26 != 1 )
      {
        break;
      }
      v25 = *(signed __int64 **)v24;
    }
    v23 = (ULONG_PTR *)(v26 & 0xFFFFFFFFFFFFFFFEuLL);
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v23, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      LODWORD(v23) = KeSetEvent((PRKEVENT)(v23 + 1), 0, 0);
    }
  }
  return (int)v23;
}
