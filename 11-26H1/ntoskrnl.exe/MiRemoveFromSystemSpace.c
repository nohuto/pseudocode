/*
 * XREFs of MiRemoveFromSystemSpace
 * Callers:
 *     AlpcViewDestroyProcedure
 *     CmFcpUnmapSection
 *     EtwpCoverageEnsureContext
 *     EtwpCoverageSamplerCleanup
 *     EtwpCoverageSamplerSetBloomFilter
 *     ExInitializeLeapSecondData
 *     IopDeleteIoRing
 *     KsepSdbMapToMemory
 *     KsepSdbUnmapFromMemory
 *     MiApplyImageHotPatchRequest
 *     MiGetSystemAddressForImage
 *     MiInsertInSystemSpace
 *     MiOpenHotPatchFile
 *     MiParseComAndCetHeaders
 *     MiRelocateCleanup
 *     MiRelocateValidateFixups
 *     MiUnmapImageInSystemSpace
 *     MiUpdateCfgSystemWideBitmapWorker
 *     MiValidateSectionUnmap
 *     MmUnmapViewInSystemSpace
 *     NtMapCMFModule
 *     PspDeleteServerSiloGlobals
 *     PspSchedulerSharedDataRegionDelete
 *     RtlNlsDeleteState
 *     SLUpdateLicenseDataInternal
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     memset_0
 *     MiDereferencePerSessionProtos
 *     MiLockVadTree
 *     MiReleasePtes
 *     MiRemoveMappedPtes
 *     MiReturnSystemVa
 *     MiUnlockVadTree
 *     ObfDereferenceObjectWithTag
 *     RtlAvlRemoveNode
 */

void __fastcall MiRemoveFromSystemSpace(ULONG_PTR BugCheckParameter1)
{
  struct _KTHREAD *CurrentThread; // r15
  AutoBoost *v3; // rax
  void *v4; // rdx
  signed __int8 v5; // cf
  AutoBoost *v6; // rbx
  KIRQL v7; // al
  _QWORD *v8; // rbx
  KIRQL v9; // si
  unsigned __int64 v10; // r8
  void *v11; // r12
  __int64 v12; // rsi
  struct _KTHREAD *v13; // rax
  AutoBoost *v14; // rax
  AutoBoost *v15; // rbp
  _QWORD **v16; // rdx
  PVOID *v17; // rcx
  struct _KTHREAD *v18; // rbp
  bool v19; // zf
  __int64 v20; // rdx
  __int64 v21; // rsi
  KIRQL v22; // al
  KIRQL v23; // r14
  LONG *v24; // rcx
  unsigned __int64 v25; // r8
  __int64 v26[29]; // [rsp+30h] [rbp-E8h] BYREF

  memset_0(v26, 0, 0xA0uLL);
  CurrentThread = KeGetCurrentThread();
  if ( (BugCheckParameter1 & 0x3FFFFFFF) != 0 )
  {
    goto LABEL_2;
  }
  v21 = 16LL * (unsigned __int8)(BugCheckParameter1 >> 30);
  v22 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)((char *)&MiState + v21 + 35020));
  v8 = *(_QWORD **)((char *)&MiState + v21 + 35008);
  v23 = v22;
  if ( v8 )
  {
    do
    {
      v25 = v8[11] & 0xFFFFFFFFFFFFF000uLL;
      if ( BugCheckParameter1 >= v25 + v8[4] )
      {
        v8 = (_QWORD *)v8[1];
      }
      else
      {
        if ( BugCheckParameter1 >= v25 )
        {
          break;
        }
        v8 = (_QWORD *)*v8;
      }
    }
    while ( v8 );
    if ( v8 )
    {
      RtlAvlRemoveNode((__int64 *)((char *)&MiState + v21 + 35008), (__int64)v8);
      --*(ULONG *)((char *)&MiState + v21 + 35016);
    }
  }
  v24 = (LONG *)((char *)&MiState + v21 + 35020);
  if ( v23 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v24);
  }
  else
  {
    ExReleaseSpinLockExclusive(v24, v23);
  }
  if ( !v8 )
  {
LABEL_2:
    --CurrentThread->SpecialApcDisable;
    v3 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140E34FC8, 0LL);
    v5 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E34FC8, 0LL);
    v6 = v3;
    if ( v5 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140E34FC8, v3, (struct _KTHREAD *)&qword_140E34FC8);
    }
    if ( v6 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v6, v4);
      }
      else
      {
        *((_BYTE *)v6 + 10) = 1;
      }
    }
    v7 = MiLockVadTree(6);
    v8 = P;
    v9 = v7;
    if ( !P )
    {
      goto LABEL_47;
    }
    do
    {
      v10 = v8[11] & 0xFFFFFFFFFFFFF000uLL;
      if ( BugCheckParameter1 >= v10 + v8[4] )
      {
        v8 = (_QWORD *)v8[1];
      }
      else
      {
        if ( BugCheckParameter1 >= v10 )
        {
          break;
        }
        v8 = (_QWORD *)*v8;
      }
    }
    while ( v8 );
    if ( !v8 )
    {
LABEL_47:
      KeBugCheckEx(0xD7u, BugCheckParameter1, 1uLL, 0LL, 0LL);
    }
    --dword_140E34FD8;
    RtlAvlRemoveNode((__int64 *)&P, (__int64)v8);
    MiUnlockVadTree(6, v9);
    v11 = (void *)v8[8];
    v26[0] = *(_QWORD *)v8[6];
    v12 = v26[0];
    v13 = KeGetCurrentThread();
    --v13->SpecialApcDisable;
    v14 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v12 + 104), 0LL);
    v15 = v14;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 104), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v12 + 104), v14, (struct _KTHREAD *)(v12 + 104));
    }
    if ( v15 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v15 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v15 + 10) = 1;
      }
    }
    if ( (*(_DWORD *)(v12 + 56) & 0x400) == 0 )
    {
      v16 = (_QWORD **)v8[9];
      if ( v16[1] != v8 + 9 || (v17 = (PVOID *)v8[10], *v17 != v8 + 9) )
      {
        __fastfail(3u);
      }
      *v17 = v16;
      v16[1] = v17;
    }
    v18 = KeGetCurrentThread();
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 104), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v12 + 104));
    }
    KeAbPostRelease(v12 + 104);
    v19 = v18->SpecialApcDisable++ == -1;
    if ( v19 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v18->ApcState.ApcListHead[0].Flink != &v18->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E34FC8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E34FC8);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140E34FC8);
    v19 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v19 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  else
  {
    v11 = (void *)v8[8];
    v12 = *(_QWORD *)v8[6];
  }
  if ( v11 )
  {
    ObfDereferenceObjectWithTag(v11, 'cSmM');
  }
  if ( (v8[7] & 1) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 92));
  }
  if ( (v8[7] & 0x10) != 0 )
  {
    MiRemoveMappedPtes((__int64)v8, (__int64)&unk_140E37300);
  }
  if ( (v8[7] & 0x20) != 0 )
  {
    MiDereferencePerSessionProtos((__int64 *)v12, 0xFFFFFFFF);
  }
  v20 = ((v8[4] >> 12) + 15LL) & 0xFFFFFFF0LL;
  if ( (v8[7] & 0xC) == 0xC )
  {
    MiReleasePtes((__int64)&unk_140E34DA0, ((BugCheckParameter1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, v20);
  }
  else
  {
    MiReturnSystemVa(v8[11] & 0xFFFFFFFFFFFFF000uLL, (v8[11] & 0xFFFFFFFFFFFFF000uLL) + (v20 << 12), 12LL);
  }
  ExFreePoolWithTag(v8, 0);
}
