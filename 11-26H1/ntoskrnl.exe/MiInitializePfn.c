/*
 * XREFs of MiInitializePfn
 * Callers:
 *     MiAllocateKernelStackPages
 *     MiCompletePrivateZeroFault
 *     MiCreateSharedZeroPages
 *     MiMakePageAvoidRead
 *     MiResolveCachedPageHardFault
 *     MmAllocateIndependentPagesEx
 *     MmInitializeImageViewExtensionCfg
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCanPfnOriginalPteBeLost
 *     MiChangePageAttribute
 *     MiGetSubsectionFromPte
 *     MiGetVirtualAddressState
 *     MiIncreaseUsedPtesInPfn
 *     MiMakeDemandZeroPte
 *     MiSetSubsectionModified
 */

void __fastcall MiInitializePfn(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter4, char a3, __int16 a4)
{
  unsigned __int64 DemandZeroPte; // rax
  ULONG_PTR v6; // r11
  unsigned int v7; // r10d
  char v8; // r9
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v13; // r10d
  unsigned int v14; // r12d
  ULONG_PTR v15; // r8
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  signed __int64 v18; // r8
  signed __int64 v19; // rax
  signed __int64 v20; // rcx
  __int64 v21; // rdi
  struct _KTHREAD *CurrentThread; // rax
  unsigned int Queue; // r14d
  unsigned int v24; // r14d
  unsigned __int64 v25; // rax
  unsigned int v26; // ebp
  unsigned int v27; // ebp
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v30; // rdx
  _KPROCESS *v31; // rdx
  unsigned __int64 v32; // r8
  __int64 v33; // rdx
  _KPROCESS *v34; // rcx
  unsigned __int64 v35; // rax
  int v36; // edi
  unsigned int v37; // eax
  __int64 v38; // rax
  _DWORD *SubsectionFromPte; // rax
  unsigned __int8 CurrentIrql; // cl
  unsigned __int64 v41; // [rsp+30h] [rbp-58h] BYREF
  __int128 v42; // [rsp+38h] [rbp-50h] BYREF
  unsigned __int64 v43; // [rsp+48h] [rbp-40h]
  unsigned __int8 v44; // [rsp+90h] [rbp+8h]
  _KSCHEDULING_GROUP_POLICY v45; // [rsp+A0h] [rbp+18h] BYREF
  BOOL v46; // [rsp+A8h] [rbp+20h]

  DemandZeroPte = *(_QWORD *)BugCheckParameter4;
  v6 = 0xFFFFF6FB7DBED000uLL;
  v7 = a3 & 0x1F;
  v8 = a3;
  if ( BugCheckParameter4 >= 0xFFFFF6FB7DBED000uLL
    && BugCheckParameter4 <= 0xFFFFF6FB7DBED7F8uLL
    && (DemandZeroPte & 1) != 0
    && ((DemandZeroPte & 0x20) == 0 || (DemandZeroPte & 0x42) == 0)
    && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process->AddressPolicy != 1 )
    {
      KernelWaitTime = Process[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        v30 = *(_QWORD *)(KernelWaitTime + 8 * ((BugCheckParameter4 >> 3) & 0x1FF));
        if ( (v30 & 0x20) != 0 )
        {
          DemandZeroPte |= 0x20uLL;
        }
        if ( (v30 & 0x42) != 0 )
        {
          DemandZeroPte |= 0x42uLL;
        }
      }
    }
  }
  v46 = DemandZeroPte == 0;
  if ( (a4 & 4) != 0 )
  {
    if ( DemandZeroPte )
    {
      DemandZeroPte = DemandZeroPte & 0xFFFFFFFFFFFFFC1FuLL | (32LL * v7);
    }
    else
    {
      DemandZeroPte = MiMakeDemandZeroPte(v8);
    }
  }
  v41 = DemandZeroPte;
  if ( (unsigned __int64)&v41 >= v6
    && (unsigned __int64)&v41 <= 0xFFFFF6FB7DBED7F8uLL
    && (DemandZeroPte & 1) != 0
    && ((DemandZeroPte & 0x20) == 0 || (DemandZeroPte & 0x42) == 0)
    && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
  {
    v31 = KeGetCurrentThread()->ApcState.Process;
    if ( v31->AddressPolicy != 1 )
    {
      v32 = v31[2].KernelWaitTime;
      if ( v32 )
      {
        v33 = *(_QWORD *)(v32 + 8 * (((unsigned __int64)&v41 >> 3) & 0x1FF));
        if ( (v33 & 0x20) != 0 )
        {
          DemandZeroPte |= 0x20uLL;
        }
        if ( (v33 & 0x42) != 0 )
        {
          DemandZeroPte |= 0x42uLL;
        }
      }
    }
  }
  v11 = -65537LL;
  if ( (DemandZeroPte & 0x400) != 0 )
  {
    v11 = -5LL;
  }
  v41 = DemandZeroPte & v11;
  if ( (a4 & 8) != 0 )
  {
    v12 = 128LL;
    if ( qword_140E2DB00 )
    {
      v12 = 144LL;
      if ( (qword_140E2DB00 & 0x80u) == 0LL )
      {
        v12 = qword_140E2DB00 | 0x80;
      }
    }
  }
  else
  {
    v12 = v41;
  }
  *(_QWORD *)(BugCheckParameter2 + 16) = v12;
  *(_QWORD *)BugCheckParameter2 = 0LL;
  if ( (a4 & 2) != 0 )
  {
    *(_QWORD *)(BugCheckParameter2 + 40) |= 0x8000000000000000uLL;
  }
  if ( v7 )
  {
    if ( v7 == 31 )
    {
      v14 = 1;
    }
    else
    {
      v13 = v7 >> 3;
      if ( v13 == 3 && (v8 & 7) != 0 )
      {
        v14 = 2;
      }
      else
      {
        v14 = v13 != 1;
      }
    }
  }
  else
  {
    v14 = 3;
  }
  if ( BugCheckParameter4 >= 0xFFFF800000000000uLL && byte_140E37E30[((BugCheckParameter4 >> 39) & 0x1FF) - 256] == 4 )
  {
    v43 = 0LL;
    v42 = 0LL;
    if ( (int)MiGetVirtualAddressState((__int64)&v42, BugCheckParameter4, 0) < 0 )
    {
      KeBugCheckEx(0x1Au, 0x530BuLL, BugCheckParameter4, 1uLL, BugCheckParameter4);
    }
    v17 = v43 >> 12;
  }
  else
  {
    v15 = ((BugCheckParameter4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v16 = *(_QWORD *)v15;
    if ( v15 >= v6
      && v15 <= 0xFFFFF6FB7DBED7F8uLL
      && (v16 & 1) != 0
      && ((v16 & 0x20) == 0 || (v16 & 0x42) == 0)
      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      v34 = KeGetCurrentThread()->ApcState.Process;
      if ( v34->AddressPolicy != 1 )
      {
        v35 = v34[2].KernelWaitTime;
        if ( v35 )
        {
          if ( (*(_QWORD *)(v35 + 8 * ((v15 >> 3) & 0x1FF)) & 0x20) != 0 )
          {
            v16 |= 0x20uLL;
          }
        }
      }
    }
    v17 = (v16 >> 12) & 0xFFFFFFFFFFLL;
  }
  v18 = *(_QWORD *)(BugCheckParameter2 + 40);
  v19 = _InterlockedCompareExchange64(
          (volatile signed __int64 *)(BugCheckParameter2 + 40),
          v17 ^ (v18 ^ v17) & 0xFFFFFF0000000000uLL,
          v18);
  if ( v18 != v19 )
  {
    do
    {
      v20 = v19;
      v19 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(BugCheckParameter2 + 40),
              v17 ^ (v19 ^ v17) & 0xFFFFFF0000000000uLL,
              v19);
    }
    while ( v20 != v19 );
  }
  v21 = 48 * v17 - 0x220000000000LL;
  CurrentThread = KeGetCurrentThread();
  Queue = (unsigned int)CurrentThread[1].Queue;
  if ( (Queue & 0x100) != 0 )
  {
    v24 = Queue >> 9;
  }
  else
  {
    v24 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 12) & 7;
    v25 = CurrentThread->Process[1].Padding[3];
    if ( v25 )
    {
      v37 = *(_DWORD *)(v25 + 1092);
      if ( v24 >= v37 )
      {
        LOBYTE(v24) = v37;
      }
    }
  }
  v44 = 17;
  if ( (a4 & 1) == 0 )
  {
    if ( (a4 & 0x10) != 0 )
    {
      v26 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter2 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v26 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v26);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(BugCheckParameter2 + 24) < 0 );
      }
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      v44 = CurrentIrql;
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      v45.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter2 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v45);
        }
        while ( *(__int64 *)(BugCheckParameter2 + 24) < 0 );
      }
    }
  }
  *(_DWORD *)(BugCheckParameter2 + 32) = *(_DWORD *)(BugCheckParameter2 + 32) & 0xFFFF0000 | 1;
  v27 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v27 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v27);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v21 + 24) < 0 );
  }
  if ( v46 && BugCheckParameter4 >= 0xFFFFF68000000000uLL && BugCheckParameter4 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    MiIncreaseUsedPtesInPfn(v21, 1);
  }
  *(_QWORD *)(v21 + 24) = (*(_QWORD *)(v21 + 24) + 1LL) ^ ((*(_QWORD *)(v21 + 24) + 1LL) ^ *(_QWORD *)(v21 + 24)) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( ((*(_DWORD *)(BugCheckParameter2 + 32) >> 22) & 3) != v14 )
  {
    MiChangePageAttribute(BugCheckParameter2, v14, 1);
  }
  *(_QWORD *)(BugCheckParameter2 + 24) &= 0xC7FFFFFFFFFFFFFFuLL;
  *(_QWORD *)(BugCheckParameter2 + 24) = *(_QWORD *)(BugCheckParameter2 + 24) & 0xC000000000000000uLL | 1;
  if ( (*(_QWORD *)(BugCheckParameter2 + 40) & 0x20000000000000LL) == 0 )
  {
    *(_DWORD *)(BugCheckParameter2 + 32) = ((char)v24 << 24) ^ (*(_DWORD *)(BugCheckParameter2 + 32) ^ ((char)v24 << 24)) & 0xF8FFFFFF;
  }
  *(_QWORD *)(BugCheckParameter2 + 8) = BugCheckParameter4;
  *(_DWORD *)(BugCheckParameter2 + 32) = *(_DWORD *)(BugCheckParameter2 + 32) & 0xFFF8FFFF | 0x60000;
  if ( (a4 & 0x20) == 0 )
  {
    v36 = *(_DWORD *)(BugCheckParameter2 + 32);
    if ( *(__int64 *)(BugCheckParameter2 + 40) < 0
      && (*(_QWORD *)(BugCheckParameter2 + 16) & 0x400000000000400LL) == 0x400 )
    {
      SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(BugCheckParameter2 + 16));
      if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20 && (SubsectionFromPte[8] & 0x20000) == 0 )
      {
        KeBugCheckEx(0x1Au, 0x8840uLL, BugCheckParameter2, 0LL, 1uLL);
      }
    }
    if ( *(__int64 *)(BugCheckParameter2 + 40) < 0
      && (*(_DWORD *)(BugCheckParameter2 + 16) & 0x400LL) != 0
      && (*(_QWORD *)(BugCheckParameter2 + 24) & 0x4000000000000000LL) == 0 )
    {
      v38 = MiGetSubsectionFromPte(*(_QWORD *)(BugCheckParameter2 + 16));
      if ( (*(_DWORD *)(*(_QWORD *)v38 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v38 + 152) & 1) == 0 )
      {
        MiSetSubsectionModified((__int64 *)v38, 0);
      }
    }
    if ( (v36 & 0x80000) != 0
      && MiCanPfnOriginalPteBeLost(BugCheckParameter2)
      && (v36 & 0x100000) == 0
      && (*(_QWORD *)(BugCheckParameter2 + 16) & 8LL) != 0 )
    {
      *(_QWORD *)(BugCheckParameter2 + 16) &= ~8uLL;
    }
    *(_DWORD *)(BugCheckParameter2 + 32) = v36 | 0x100000;
  }
  if ( (a4 & 0x2000) != 0 )
  {
    *(_QWORD *)BugCheckParameter2 |= 1uLL;
  }
  *(_DWORD *)(BugCheckParameter2 + 36) = 0;
  if ( (a4 & 0x40) != 0 )
  {
    *(_BYTE *)(BugCheckParameter2 + 35) |= 0x20u;
  }
  if ( (a4 & 1) == 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( (a4 & 0x10) == 0 && v44 < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v44);
      }
      __writecr8(v44);
    }
  }
}
