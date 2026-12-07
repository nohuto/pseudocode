/*
 * XREFs of MiInitializeBootShadowStackPage
 * Callers:
 *     MiInitializeBootKernelShadowStack
 *     MiInitializeBootKernelShadowStacks
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAcquireNonPagedResources
 *     MiDecreaseUsedPtes
 *     MiFlushSingleTbEntry
 *     MiGetPfnSlabType
 *     MiIsPfnFromChargedSlabAllocation
 *     MiLockAndDecrementShareCount
 *     MiLockPageAndSetDirty
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiMarkPfnVerified
 *     MiPteHasShadow
 *     MiReturnCommit
 *     MiReturnResident
 *     MiSanitizeShadowPxe
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiVaToFlushVm
 *     MiWritePteShadow
 */

void __fastcall MiInitializeBootShadowStackPage(unsigned __int64 a1, int a2)
{
  int v3; // esi
  __int64 v4; // r15
  int v5; // edi
  unsigned __int8 CurrentIrql; // bl
  unsigned __int64 v7; // rcx
  struct _LIST_ENTRY **v8; // r14
  __int64 v9; // r9
  unsigned __int64 v10; // rsi
  char v11; // bp
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rdx
  struct _LIST_ENTRY **v15; // rbp
  __int64 v16; // r9
  unsigned __int64 v17; // r14
  char v18; // r13
  __int64 v19; // rbx
  unsigned __int64 v20; // r8
  _KPROCESS *v21; // rax
  __int64 v22; // rdx
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v24; // rcx
  unsigned __int64 v25; // rbx
  int v26; // ecx
  int v27; // eax
  unsigned __int64 v28; // rbx
  int v29; // ecx
  int v30; // eax
  __int64 v31; // rdx
  unsigned __int64 v32; // [rsp+70h] [rbp+8h] BYREF

  v3 = a2;
  v4 = 48 * ((*(_QWORD *)a1 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v5 = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  LODWORD(v32) = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx((unsigned int *)&v32);
    }
    while ( *(__int64 *)(v4 + 24) < 0 );
  }
  if ( ((*(_QWORD *)(v4 + 40) >> 60) & 7) != 3 && (MiFlags & 0x80000000000LL) != 0 )
  {
    MiMarkPfnVerified(v4, 4);
  }
  if ( (unsigned int)MiGetPfnSlabType(v4) != 9 && !(unsigned int)MiIsPfnFromChargedSlabAllocation(v4) )
  {
    v5 = 1;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  if ( v5 )
  {
    MiAcquireNonPagedResources(&MiSystemPartition, 1uLL, 0LL, 0LL);
    _InterlockedAdd64(&qword_140E36A58, 1uLL);
  }
  v7 = (__int64)(a1 << 25) >> 16;
  if ( (MiFlags & 0x80000000000LL) != 0 )
  {
    v15 = MiVaToFlushVm(v7);
    v17 = v16 + ((a1 >> 9) & 0x7FFFFFFFF8LL);
    v18 = MiLockWorkingSetShared((__int64)v15);
    MiLockPageTableInternal((__int64)v15, v17, 0);
    v19 = *(_QWORD *)a1;
    v20 = 0xFFFFF6FB7DBED000uLL;
    if ( a1 >= 0xFFFFF6FB7DBED000uLL
      && a1 <= 0xFFFFF6FB7DBED7F8uLL
      && (v19 & 1) != 0
      && ((v19 & 0x20) == 0 || (v19 & 0x42) == 0) )
    {
      v21 = MiPteHasShadow();
      if ( v21 )
      {
        KernelWaitTime = v21[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v24 = *(_QWORD *)(KernelWaitTime + 8 * ((a1 >> 3) & 0x1FF));
          if ( (v24 & 0x20) != 0 )
          {
            v22 |= 0x20uLL;
          }
          v19 = v22 | 0x42;
          if ( (v24 & 0x42) == 0 )
          {
            v19 = v22;
          }
        }
      }
    }
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        MiLockPageAndSetDirty(v4, 1);
        v25 = v19 & 0xFFFFFFFFFFFFF7BDuLL;
        v32 = v25;
        v26 = 0;
        if ( a1 >= 0xFFFFF6FB7DBED000uLL && a1 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          v27 = MiSanitizeShadowPxe(0LL, (__int64)&v32);
          v25 = v32;
          v26 = v27;
        }
        *(_QWORD *)a1 = v25;
        if ( v26 )
        {
          MiWritePteShadow(a1, v25);
        }
        MiFlushSingleTbEntry((__int64)(a1 << 25) >> 16, 2, 32);
      }
    }
    else
    {
      v28 = v19 & 0xFFFFFFFFFFFFF7FFuLL;
      v29 = 0;
      v32 = v28;
      if ( a1 >= v20 && a1 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        v30 = MiSanitizeShadowPxe(0LL, (__int64)&v32);
        v28 = v32;
        v29 = v30;
      }
      *(_QWORD *)a1 = v28;
      if ( v29 )
      {
        MiWritePteShadow(a1, v28);
      }
    }
    MiUnlockPageTableInternal((__int64)v15, v17);
    LOBYTE(v31) = v18;
    MiUnlockWorkingSetShared((__int64)v15, v31);
  }
  else
  {
    v8 = MiVaToFlushVm(v7);
    v10 = v9 + ((a1 >> 9) & 0x7FFFFFFFF8LL);
    v11 = MiLockWorkingSetShared((__int64)v8);
    MiLockPageTableInternal((__int64)v8, v10, 0);
    v12 = *(_QWORD *)(v4 + 40);
    *(_QWORD *)a1 = 0LL;
    MiDecreaseUsedPtes(v13, v10, 1u);
    MiFlushSingleTbEntry((__int64)(a1 << 25) >> 16, 2, 1);
    MiLockAndDecrementShareCount(v4, 1);
    MiLockAndDecrementShareCount(48 * (v12 & 0xFFFFFFFFFFLL) - 0x220000000000LL, 0);
    MiUnlockPageTableInternal((__int64)v8, v10);
    LOBYTE(v14) = v11;
    MiUnlockWorkingSetShared((__int64)v8, v14);
    MiReturnResident((__int64)&MiSystemPartition, 1uLL);
    MiReturnCommit((__int64)&MiSystemPartition, 1uLL, 0);
    _InterlockedDecrement64(&qword_140E36A58);
  }
}
