/*
 * XREFs of MiUnlockProtoPoolPage
 * Callers:
 *     MiAllocateInPageSupport
 *     MiAllocatePageFileReadResources
 *     MiAnyProtosAreMapped
 *     MiBuildReservationCluster
 *     MiCombineWithExisting
 *     MiCombineWithStandbyExisting
 *     MiCopyDataPageToImagePage
 *     MiCopyFileOnlyPage
 *     MiCopyHeaderIfResident
 *     MiCreateFileOnlyImageFixupExtents
 *     MiDeleteMergedPte
 *     MiDeletePerSessionProtos
 *     MiEliminateOverlappingExtents
 *     MiEnableLargeSubsection
 *     MiEvaluatePageFileRead
 *     MiFaultGetFileExtents
 *     MiFillFileOnlyProtoAsBad
 *     MiFinishHardFault
 *     MiFinishMdlForMappedFileFault
 *     MiFlushSubsection
 *     MiGetPageProtection
 *     MiGetWorkingSetInfoList
 *     MiHandleCollidedFault
 *     MiHandleTransitionFault
 *     MiInitializeDynamicPfnsWorker
 *     MiInitializeImageProtos
 *     MiInitializeNewImageSectionProtos
 *     MiInitializeSharedUserData
 *     MiInsertLargeVadMapping
 *     MiLockCode
 *     MiMakeImageReadOnly
 *     MiMakePageAvoidRead
 *     MiMakeProtoPoolReadOnly
 *     MiMigratePfn
 *     MiPfPutPagesInTransition
 *     MiPurgeSubsection
 *     MiQueryPteAttributes
 *     MiQueryPteCleanup
 *     MiQueryPteFaultLargeVa
 *     MiReleasePageFileSectionInfo
 *     MiReplaceLockedPage
 *     MiReservePageFileSpace
 *     MiResolveDemandZeroFault
 *     MiResolveMappedFileFault
 *     MiResolveMappedFileFaultByCopying
 *     MiResolveMappedFileFaultGetInPageSupport
 *     MiResolveMappedFileFaultInitialize
 *     MiResolvePageFileFault
 *     MiResolveProtoCombine
 *     MiResolveProtoPteFault
 *     MiResolveTransitionFault
 *     MiSoftFaultClusterTradeReleaseLocks
 *     MiSoftFaultMappedView
 *     MiTradeForLeafPage
 *     MiTradePageReleaseLocks
 *     MiTranslatePageForCopy
 *     MiWaitForCollidedFaultComplete
 *     MiWaitForPageWriteCompletion
 *     MiWalkEntireSubsection
 *     MiWalkVaRange
 *     MiZeroCfgSystemWideBitmapWorker
 *     MmCopyMemory
 *     MmCopyToCachedPage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     MiRemoveLockedPageChargeAndDecRef
 */

__int64 __fastcall MiUnlockProtoPoolPage(__int64 a1, unsigned __int8 a2)
{
  unsigned __int64 v2; // rbp
  _DWORD *v3; // rsi
  unsigned int v5; // edi
  unsigned __int64 v6; // rcx
  __int64 result; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 v10; // rax
  _QWORD *v11; // rax
  unsigned int v12; // [rsp+38h] [rbp+10h] BYREF

  v2 = a2;
  v3 = 0LL;
  if ( a2 == 18 )
  {
    v12 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v12);
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
  }
  else
  {
    v5 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v5 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v5);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(a1 + 24) < 0 );
    }
  }
  if ( ((*(_QWORD *)a1 >> 1) & 0x7FFFFFFFFFFLL) != 0 )
  {
    v8 = *(_QWORD *)a1 & 0xFFFFFFFFFFELL | 0xFFFFF00000000000uLL;
    v9 = *(_QWORD *)(8 * v8);
    v3 = (_DWORD *)(8 * v8);
    if ( v9 == 8 * v8 )
    {
      *(_QWORD *)a1 &= 0xFFFFF00000000001uLL;
    }
    else
    {
      if ( *(_DWORD **)(v9 + 8) != v3 || (v10 = *(_QWORD *)v9, *(_QWORD *)(*(_QWORD *)v9 + 8LL) != v9) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v3 = v10;
      *(_QWORD *)(v10 + 8) = v3;
      if ( *(_DWORD **)v3 == v3 )
      {
        *(_QWORD *)v9 = v9;
        v11 = (_QWORD *)v9;
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)v3 + 8LL) = v9;
        v11 = *(_QWORD **)(8 * v8 + 8);
        *v11 = v9;
      }
      *(_QWORD *)(v9 + 8) = v11;
      *(_QWORD *)a1 = (v9 >> 3) ^ (*(_QWORD *)a1 ^ (v9 >> 3)) & 0xFFFFF00000000001uLL;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 32) &= ~0x200000u;
  }
  if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) == 0 )
  {
    v6 = (__int64)(*(_QWORD *)(a1 + 8) << 25) >> 16;
    if ( v6 < 0xFFFF800000000000uLL || byte_140E37E30[((v6 >> 39) & 0x1FF) - 256] != 4 )
    {
      MiRemoveLockedPageChargeAndDecRef(a1);
    }
  }
  if ( v3 )
  {
    v3[4] = 1;
  }
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (unsigned __int8)v2 <= 1u )
  {
    if ( KiIrqlFlags )
    {
      result = KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v2);
    }
    __writecr8(v2);
  }
  return result;
}
