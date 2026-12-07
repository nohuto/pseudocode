/*
 * XREFs of MiMakeOutswappedPageResident
 * Callers:
 *     MmInSwapProcess
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCanPfnOriginalPteBeLost
 *     MiCaptureDirtyBitToPfn
 *     MiDiscardTransitionPfnEx
 *     MiGetPage
 *     MiGetSubsectionFromPte
 *     MiInitializePageColorBase
 *     MiInitializePfnForOtherProcess
 *     MiInitializeUsedPtesCount
 *     MiLockTransitionLeafPageEx
 *     MiMakeDemandZeroPte
 *     MiMakeTransitionPte
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MiReadPagefilePage
 *     MiReleasePageFileInfo
 *     MiUnlinkPageFromListEx
 *     MiUnmapPageInHyperSpaceWorker
 *     MiWaitForFreePage
 */

unsigned __int64 __fastcall MiMakeOutswappedPageResident(__int64 a1, LONG *a2, __int64 a3)
{
  PEX_SPIN_LOCK v3; // r13
  int v4; // edx
  unsigned int v5; // r12d
  unsigned __int16 v6; // r14
  unsigned __int64 *v7; // r15
  __int64 v8; // rcx
  unsigned int v9; // r12d
  unsigned __int8 CurrentIrql; // si
  __int64 v11; // rax
  unsigned __int64 v12; // rbx
  ULONG_PTR v13; // rdi
  __int64 v14; // r14
  char v15; // al
  int v16; // edi
  __int64 v17; // r14
  unsigned __int8 v18; // al
  unsigned int v19; // esi
  unsigned int v20; // edi
  __int64 v21; // r13
  __int64 v22; // rcx
  __int64 v23; // r15
  __int64 v24; // rax
  __int64 v25; // rdi
  __int64 TransitionPte; // rax
  __int64 v27; // rsi
  __int16 v28; // ax
  unsigned __int64 v29; // rax
  unsigned __int8 v30; // dl
  __int64 *v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rsi
  int v34; // edx
  __int64 v35; // rsi
  int v36; // r8d
  int v37; // r14d
  _DWORD *SubsectionFromPte; // rax
  _DWORD *v39; // rax
  _DWORD *v40; // rsi
  int v41; // eax
  volatile signed __int64 *v42; // rax
  int v43; // r8d
  unsigned __int64 ValidPte; // rbx
  unsigned __int64 v45; // rax
  unsigned __int8 v46; // dl
  unsigned __int64 *v47; // rcx
  char v49[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 v50; // [rsp+32h] [rbp-36h]
  __int64 v51; // [rsp+38h] [rbp-30h]
  __int64 Page; // [rsp+40h] [rbp-28h]
  __int64 v53; // [rsp+48h] [rbp-20h]
  __int128 v54; // [rsp+50h] [rbp-18h] BYREF
  PEX_SPIN_LOCK SpinLock; // [rsp+B8h] [rbp+50h] BYREF
  __int64 v57; // [rsp+C0h] [rbp+58h]
  unsigned __int8 v58; // [rsp+C8h] [rbp+60h] BYREF

  v57 = a3;
  SpinLock = a2;
  v49[0] = 0;
  v3 = a2;
  v54 = 0LL;
  v4 = a1;
  v5 = a1 + 808;
  if ( v3 != (PEX_SPIN_LOCK)0xFFFFF6FB7DBEDF68LL )
  {
    v5 = (unsigned int)v3;
  }
  v6 = *(_WORD *)(a1 + 260);
  v7 = (unsigned __int64 *)(a1 + 808);
  v8 = *(unsigned __int16 *)(a1 + 1198);
  v9 = (v5 >> 3) & 0x1FF;
  v50 = v6;
  v53 = *((_QWORD *)qword_140E2EF88 + v8);
  while ( 1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v4) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
    }
    v58 = CurrentIrql;
    if ( v3 != (PEX_SPIN_LOCK)0xFFFFF6FB7DBEDF68LL )
    {
      break;
    }
    v11 = MiLockTransitionLeafPageEx((ULONG_PTR)v7, v49, 0LL);
    v12 = *v7;
    v13 = v11;
    if ( (*v7 & 0x800) == 0 )
    {
      goto LABEL_24;
    }
    v49[0] = CurrentIrql;
    v14 = (v11 + 0x220000000000LL) / 48;
    v15 = *(_BYTE *)(v11 + 34) & 7;
    v57 = v14;
    Page = v14;
    if ( v15 == 6 )
    {
      *(_QWORD *)(v13 + 24) = (*(_QWORD *)(v13 + 24) + 1LL) ^ (*(_QWORD *)(v13 + 24) ^ (*(_QWORD *)(v13 + 24) + 1LL)) & 0xC000000000000000uLL;
LABEL_19:
      v12 = MiCaptureDirtyBitToPfn(v13);
      _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      goto LABEL_79;
    }
    if ( (MiUnlinkPageFromListEx(v13, 0) & 3) == 0 )
    {
      *(_DWORD *)(v13 + 32) = (*(_DWORD *)(v13 + 32) + 1) ^ (*(_DWORD *)(v13 + 32) ^ (*(_DWORD *)(v13 + 32) + 1)) & 0xFFFF0000;
      *(_DWORD *)(v13 + 32) = *(_DWORD *)(v13 + 32) & 0xFFF8FFFF | 0x60000;
      *(_QWORD *)(v13 + 24) = *(_QWORD *)(v13 + 24) & 0xC000000000000000uLL | 1;
      goto LABEL_19;
    }
    MiDiscardTransitionPfnEx(v13, 0);
    _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( CurrentIrql < 2u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
  }
  v12 = 0LL;
LABEL_24:
  v16 = v50 + 1;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  MiInitializePageColorBase(0LL, 3, v16, (__int64)&v54);
  v17 = 0LL;
  v18 = _InterlockedExchangeAdd((volatile signed __int32 *)v54, 1u);
  v19 = v18 | DWORD2(v54) & 0xFFFFFF00;
  if ( v12 )
  {
    v20 = 0;
    v21 = (v12 >> 5) & 0x1F;
  }
  else
  {
    v20 = 48;
    LOBYTE(v21) = 4;
  }
  Page = MiGetPage(v53, v19, v20);
  v22 = Page;
  if ( Page == -1 )
  {
    v23 = v53;
    do
    {
      MiWaitForFreePage(v23, 0);
      v24 = MiGetPage(v23, v19, v20);
      Page = v24;
    }
    while ( v24 == -1 );
    v22 = v24;
  }
  v25 = 48 * v22 - 0x220000000000LL;
  if ( v12 )
  {
    TransitionPte = MiMakeTransitionPte(v22, v21);
    v22 = Page;
    v17 = TransitionPte;
  }
  v3 = SpinLock;
  if ( SpinLock == (PEX_SPIN_LOCK)0xFFFFF6FB7DBEDF68LL )
  {
    v27 = v22;
    v57 = v22;
    *(_QWORD *)(a1 + 808) = v17;
    v28 = 2560;
  }
  else
  {
    v27 = v57;
    v28 = 512;
    if ( v12 )
    {
      v29 = MiMapPageInHyperSpaceWorker(v57, &v58, 0x80000000);
      v30 = v58;
      v31 = (__int64 *)(v29 + 8LL * v9);
      *v31 = v17;
      MiUnmapPageInHyperSpaceWorker((__int64)v31, v30, 0x80000000);
      v28 = 512;
    }
  }
  v32 = v27;
  v33 = Page;
  MiInitializePfnForOtherProcess(Page, (unsigned __int64)v3, v32, v28);
  *(_QWORD *)(v25 + 16) = v12;
  if ( v12 )
  {
    MiReadPagefilePage(v33, (__int64)v3);
  }
  v35 = KeGetCurrentIrql();
  v51 = v35;
  if ( (_BYTE)v35 != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v34) = 2;
    KiRaiseIrqlProcessIrqlFlags(v35, v34);
  }
  LODWORD(SpinLock) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v25 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((unsigned int *)&SpinLock);
    }
    while ( *(__int64 *)(v25 + 24) < 0 );
  }
  if ( v12 )
  {
    v12 = *(_QWORD *)(v25 + 16);
  }
  *(_QWORD *)(v25 + 16) = MiMakeDemandZeroPte(4);
  v36 = 1024;
  v37 = *(_DWORD *)(v25 + 32);
  if ( *(__int64 *)(v25 + 40) < 0 && (*(_QWORD *)(v25 + 16) & 0x400000000000400LL) == 0x400 )
  {
    SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v25 + 16));
    if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20 && (SubsectionFromPte[8] & 0x20000) == 0 )
    {
      KeBugCheckEx(0x1Au, 0x8840uLL, v25, 0LL, 1uLL);
    }
  }
  if ( *(__int64 *)(v25 + 40) < 0
    && (*(_DWORD *)(v25 + 16) & v36) != 0
    && (*(_QWORD *)(v25 + 24) & 0x4000000000000000LL) == 0 )
  {
    v39 = (_DWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v25 + 16));
    v40 = v39;
    if ( (*(_DWORD *)(*(_QWORD *)v39 + 56LL) & 0x20) == 0 && (v39[38] & 1) == 0 )
    {
      SpinLock = (PEX_SPIN_LOCK)(*(_QWORD *)v39 + 72LL);
      ExAcquireSpinLockExclusiveAtDpcLevel(SpinLock);
      v41 = v40[38];
      if ( (v41 & 1) == 0 )
      {
        v40[38] = v41 | 1;
      }
      ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
    }
    LOBYTE(v35) = v51;
  }
  if ( (v37 & 0x80000) != 0
    && MiCanPfnOriginalPteBeLost(v25)
    && (v37 & 0x100000) == 0
    && (*(_QWORD *)(v25 + 16) & 8LL) != 0 )
  {
    *(_QWORD *)(v25 + 16) &= ~8uLL;
  }
  *(_DWORD *)(v25 + 32) = v37 | 0x100000;
  if ( v3 != (PEX_SPIN_LOCK)0xFFFFF6FB7DBEDF68LL )
  {
    MiInitializeUsedPtesCount(v25, 1u);
    if ( (*(_DWORD *)(a1 + 1208) & 0xF) == 1 )
    {
      v42 = (volatile signed __int64 *)&unk_140E37BF8;
    }
    else
    {
      v42 = (volatile signed __int64 *)(a1 + 1272);
    }
    _InterlockedAdd64(v42, 1uLL);
  }
  _InterlockedAnd64((volatile signed __int64 *)(v25 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (unsigned __int8)v35 < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v35);
    }
    __writecr8((unsigned __int8)v35);
  }
  v14 = v57;
LABEL_79:
  if ( v12 )
  {
    MiReleasePageFileInfo(v53, v12, 0);
  }
  v43 = -1744830460;
  if ( v3 == (PEX_SPIN_LOCK)0xFFFFF6FB7DBEDF68LL )
  {
    v43 = -2147483644;
  }
  ValidPte = MiMakeValidPte((unsigned __int64)v3, Page, v43);
  if ( v3 == (PEX_SPIN_LOCK)0xFFFFF6FB7DBEDF68LL )
  {
    v9 = 493;
    *(_QWORD *)(a1 + 808) = ValidPte;
  }
  v45 = MiMapPageInHyperSpaceWorker(v14, &v58, 0x80000000);
  v46 = v58;
  v47 = (unsigned __int64 *)(v45 + 8LL * v9);
  *v47 = ValidPte;
  MiUnmapPageInHyperSpaceWorker((__int64)v47, v46, 0x80000000);
  return ValidPte;
}
