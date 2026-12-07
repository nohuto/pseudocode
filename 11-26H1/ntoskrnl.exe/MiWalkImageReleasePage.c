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
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rcx
  unsigned __int8 CurrentIrql; // bl
  __int64 v14; // rdx
  unsigned int v15; // eax
  __int64 SlabPage; // rax
  char v17; // al
  int PfnSlabType; // eax
  __int64 v19; // r10
  char v20; // al
  __int64 v21; // rax
  unsigned __int64 DemandZeroPte; // rax
  unsigned __int8 v23; // cl
  __int64 v24; // rdx
  unsigned __int64 v25; // r10
  _KPROCESS *v26; // rax
  __int64 v27; // r8
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v29; // r9
  unsigned int v30; // [rsp+80h] [rbp+8h] BYREF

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
      LOBYTE(v14) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
    }
    __writecr8(CurrentIrql);
  }
  if ( (*(_DWORD *)(a1 + 20) & 4) != 0 && *(_QWORD *)(a1 + 88) == -1LL )
  {
    v15 = MI_PAGE_TO_FULL_COLOR(v2);
    SlabPage = MiGetSlabPage(*(_QWORD *)(a1 + 64), *(_DWORD *)(a1 + 96), v15, 0, (__int64 *)0xFFFFFFFFFFFFFFFFLL, 0);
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
  v30 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v30);
    }
    while ( *(__int64 *)(v3 + 24) < 0 );
  }
  v9 = 1024LL;
  if ( (*(_QWORD *)(v3 + 24) & 0x4000000000000000LL) != 0 )
  {
    v11 = *(_DWORD *)(a1 + 20);
    if ( (v11 & 4) != 0 )
    {
      *(_DWORD *)(a1 + 20) = v11 & 0xFFFFFFFB;
    }
  }
  else if ( (*(_DWORD *)(a1 + 152) & 1) != 0 )
  {
    v25 = v3 + 16;
    v24 = *(_QWORD *)(v3 + 16);
    if ( (unsigned __int64)(v3 + 16) >= 0xFFFFF6FB7DBED000uLL
      && v25 <= 0xFFFFF6FB7DBED7F8uLL
      && (v24 & 1) != 0
      && ((v24 & 0x20) == 0 || (v24 & 0x42) == 0) )
    {
      v26 = MiPteHasShadow();
      if ( v26 )
      {
        KernelWaitTime = v26[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v29 = *(_QWORD *)(KernelWaitTime + 8 * ((v25 >> 3) & 0x1FF));
          if ( (v29 & 0x20) != 0 )
          {
            v27 |= 0x20uLL;
          }
          v24 = v27 | 0x42;
          if ( (v29 & 0x42) == 0 )
          {
            v24 = v27;
          }
        }
      }
    }
    *(_QWORD *)v25 = v24 & ((v9 & v24) != 0 ? -5LL : -65537LL);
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
    v23 = KeGetCurrentIrql();
    if ( v23 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v23, 2);
    }
    v30 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v3 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v30);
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
      v12 = *(_QWORD *)(a1 + 56);
      if ( v12 )
      {
        MiInsertProtectedStandbyPage(v12, 48 * v2 - 0x220000000000LL);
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
          LOBYTE(v10) = v8;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
        }
        __writecr8(v8);
      }
      v8 = 17;
    }
  }
  if ( (*(_DWORD *)(a1 + 20) & 4) != 0 )
  {
    v17 = *(_BYTE *)(v3 + 34);
    if ( (v17 & 6) != 0
      && (v17 & 7u) <= 3
      && !(unsigned __int16)*(_DWORD *)(v3 + 32)
      && *(int *)(v3 + 32) >= 0
      && (unsigned int)MiGetPfnSlabType(48LL * *(_QWORD *)(a1 + 88) - 0x220000000000LL) != 9 )
    {
      PfnSlabType = MiGetPfnSlabType(48 * v2 - 0x220000000000LL);
      v20 = MiReplaceTransitionPage(48 * v2 - 0x220000000000LL, v19, PfnSlabType, 0);
      v10 = *(unsigned int *)(a1 + 20);
      *(_DWORD *)(a1 + 20) = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(4 * v20)) & 4;
      if ( (v20 & 1) != 0 )
      {
        *(_QWORD *)(a1 + 88) = -1LL;
        *(_QWORD *)(v3 + 16) = 0LL;
        v21 = *(_QWORD *)(v3 + 16);
        if ( v21 )
        {
          DemandZeroPte = v21 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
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
      LOBYTE(v10) = v8;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
    }
    __writecr8(v8);
  }
}
