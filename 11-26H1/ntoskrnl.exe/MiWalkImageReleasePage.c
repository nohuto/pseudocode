/*
 * XREFs of MiWalkImageReleasePage
 * Callers:
 *     MiWalkEntireSubsection
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MI_PAGE_TO_FULL_COLOR
 *     MiCaptureDirtyBitToPfn
 *     MiCreateDecayPfn
 *     MiGetPfnSlabType
 *     MiGetSlabPage
 *     MiInsertProtectedStandbyPage
 *     MiMakeDemandZeroPte
 *     MiPfnReferenceCountIsZero
 *     MiPteHasShadow
 *     MiReleasePageFileInfo
 *     MiRemoveLockedPageCharge
 *     MiReplaceTransitionPage
 *     MiReturnFreeZeroPage
 *     MiTrimSharedPage
 */

void __fastcall MiWalkImageReleasePage(__int64 a1)
{
  ULONG_PTR v2; // r12
  __int64 v3; // rsi
  unsigned __int64 v4; // rdi
  __int64 v5; // r15
  __int64 v6; // r13
  int v7; // ebx
  unsigned __int8 v8; // bp
  __int64 v9; // r11
  int v10; // eax
  __int64 v11; // rcx
  unsigned __int8 CurrentIrql; // bl
  unsigned int v13; // eax
  __int64 SlabPage; // rax
  char v15; // al
  int PfnSlabType; // eax
  __int64 v17; // r10
  char v18; // al
  __int64 v19; // rax
  unsigned __int64 DemandZeroPte; // rax
  unsigned __int8 v21; // cl
  __int64 v22; // rdx
  unsigned __int64 v23; // r10
  _KPROCESS *v24; // rax
  __int64 v25; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v27; // r9
  _KSCHEDULING_GROUP_POLICY v28; // [rsp+80h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(a1 + 152) & 2) != 0 )
  {
    *(_DWORD *)(a1 + 20) |= 2u;
  }
  v2 = *(_QWORD *)(a1 + 128);
  v3 = 48 * v2 - 0x220000000000LL;
  v4 = 0LL;
  v5 = (*(_QWORD *)(v3 + 40) >> 53) & 1LL;
  if ( *(_DWORD *)(a1 + 80) != 8 && !*(_QWORD *)(a1 + 56) && !(_DWORD)v5 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    *(_QWORD *)(a1 + 56) = MiCreateDecayPfn();
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  if ( (*(_DWORD *)(a1 + 20) & 4) != 0 && *(_QWORD *)(a1 + 88) == -1LL )
  {
    v13 = MI_PAGE_TO_FULL_COLOR(v2);
    SlabPage = MiGetSlabPage(*(_QWORD *)(a1 + 64), *(_DWORD *)(a1 + 96), v13, 0, (__int64 *)0xFFFFFFFFFFFFFFFFLL, 0);
    *(_QWORD *)(a1 + 88) = SlabPage;
    if ( SlabPage == -1 )
    {
      *(_DWORD *)(a1 + 20) &= ~4u;
    }
  }
  v6 = 0LL;
  v7 = *(_DWORD *)(*(_QWORD *)a1 + 24LL);
  v8 = KeGetCurrentIrql();
  if ( v8 != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v8, 2);
  }
  v28.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v28);
    }
    while ( *(__int64 *)(v3 + 24) < 0 );
  }
  v9 = 1024LL;
  if ( (*(_QWORD *)(v3 + 24) & 0x4000000000000000LL) != 0 )
  {
    v10 = *(_DWORD *)(a1 + 20);
    if ( (v10 & 4) != 0 )
    {
      *(_DWORD *)(a1 + 20) = v10 & 0xFFFFFFFB;
    }
  }
  else if ( (*(_DWORD *)(a1 + 152) & 1) != 0 )
  {
    v23 = v3 + 16;
    v22 = *(_QWORD *)(v3 + 16);
    if ( (unsigned __int64)(v3 + 16) >= 0xFFFFF6FB7DBED000uLL
      && v23 <= 0xFFFFF6FB7DBED7F8uLL
      && (v22 & 1) != 0
      && ((v22 & 0x20) == 0 || (v22 & 0x42) == 0) )
    {
      v24 = MiPteHasShadow();
      if ( v24 )
      {
        KernelWaitTime = v24[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v27 = *(_QWORD *)(KernelWaitTime + 8 * ((v23 >> 3) & 0x1FF));
          if ( (v27 & 0x20) != 0 )
          {
            v25 |= 0x20uLL;
          }
          v22 = v25 | 0x42;
          if ( (v27 & 0x42) == 0 )
          {
            v22 = v25;
          }
        }
      }
    }
    *(_QWORD *)v23 = v22 & ((v9 & v22) != 0 ? -5LL : -65537LL);
  }
  if ( *(int *)(v3 + 32) < 0 )
  {
    *(_DWORD *)(a1 + 20) &= ~4u;
  }
  if ( (v7 & 1) == 0 && ((v7 & 0x40) != 0 || (v7 & 0x80u) != 0) && (*(_QWORD *)(v3 + 16) & v9) == 0 )
  {
    v4 = MiCaptureDirtyBitToPfn(48 * v2 - 0x220000000000LL);
    v6 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v3 + 40) >> 43) & 0x3FFLL));
  }
  if ( (*(_DWORD *)(a1 + 20) & 4) != 0 && (*(_BYTE *)(v3 + 34) & 7) == 6 )
  {
    MiTrimSharedPage(48 * v2 - 0x220000000000LL, v8, 0);
    v21 = KeGetCurrentIrql();
    if ( v21 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v21, 2);
    }
    v28.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v28);
      }
      while ( *(__int64 *)(v3 + 24) < 0 );
    }
    if ( (*(_QWORD *)(v3 + 24) & 0x4000000000000000LL) != 0 )
    {
      *(_DWORD *)(a1 + 20) &= ~4u;
    }
  }
  if ( (unsigned int)MiRemoveLockedPageCharge(48 * v2 - 0x220000000000LL) )
  {
    if ( (_DWORD)v5
      || *(_DWORD *)(a1 + 80) == 8
      || (*(_BYTE *)(v3 + 34) & 0x10) != 0
      || (*(_QWORD *)(v3 + 24) & 0x4000000000000000LL) != 0
      || (*(_DWORD *)(a1 + 20) & 4) != 0 )
    {
      MiPfnReferenceCountIsZero(48 * v2 - 0x220000000000LL, v2);
    }
    else
    {
      v11 = *(_QWORD *)(a1 + 56);
      if ( v11 )
      {
        MiInsertProtectedStandbyPage(v11, 48 * v2 - 0x220000000000LL);
      }
      else
      {
        MiPfnReferenceCountIsZero(48 * v2 - 0x220000000000LL, v2);
      }
      _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v8 < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
        }
        __writecr8(v8);
      }
      v8 = 17;
    }
  }
  if ( (*(_DWORD *)(a1 + 20) & 4) != 0 )
  {
    v15 = *(_BYTE *)(v3 + 34);
    if ( (v15 & 6) != 0
      && (v15 & 7u) <= 3
      && !(unsigned __int16)*(_DWORD *)(v3 + 32)
      && *(int *)(v3 + 32) >= 0
      && (unsigned int)MiGetPfnSlabType(48LL * *(_QWORD *)(a1 + 88) - 0x220000000000LL) != 9 )
    {
      PfnSlabType = MiGetPfnSlabType(48 * v2 - 0x220000000000LL);
      v18 = MiReplaceTransitionPage(48 * v2 - 0x220000000000LL, v17, PfnSlabType, 0);
      *(_DWORD *)(a1 + 20) ^= ((unsigned __int8)*(_DWORD *)(a1 + 20) ^ (unsigned __int8)(4 * v18)) & 4;
      if ( (v18 & 1) != 0 )
      {
        *(_QWORD *)(a1 + 88) = -1LL;
        *(_QWORD *)(v3 + 16) = 0LL;
        v19 = *(_QWORD *)(v3 + 16);
        if ( v19 )
        {
          DemandZeroPte = v19 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
        }
        else
        {
          DemandZeroPte = MiMakeDemandZeroPte(4);
        }
        *(_QWORD *)(v3 + 16) = DemandZeroPte;
        MiReturnFreeZeroPage(48 * v2 - 0x220000000000LL, 0);
      }
    }
  }
  if ( v8 != 17 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v3 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( v4 )
  {
    MiReleasePageFileInfo(v6, v4, 1);
  }
  if ( v8 != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v8);
    }
    __writecr8(v8);
  }
}
