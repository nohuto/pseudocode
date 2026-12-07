/*
 * XREFs of MiGetContainingPageTable
 * Callers:
 *     MI_GET_DIRECTORY_FRAME_FROM_PROCESS_PDE
 *     MiAcquireCachedPageLocks
 *     MiAssignNonPagedPoolPte
 *     MiBuildMdlForMappedFileFault
 *     MiCaptureSparsePages
 *     MiCheckProtoPtePageState
 *     MiCombineInitialFinish
 *     MiCompleteRestrictedImageFault
 *     MiCopyOnWriteInitializeTargetPage
 *     MiDecommitFreePagesTail
 *     MiDecommitLargePoolVa
 *     MiDeleteClusterPage
 *     MiDeleteRotateVa
 *     MiDemoteCombinedPte
 *     MiFillGapPtes
 *     MiHandleForkTransitionPte
 *     MiHandleForkValidPrivatePte
 *     MiInitializeNewPfns
 *     MiInitializeReadInProgressPfn
 *     MiInitializeSystemPageTable
 *     MiInitializeTransitionPfn
 *     MiInsertPhysicalPteMapping
 *     MiLinkPoolCommitChain
 *     MiLockProtoPoolPage
 *     MiLockProtoPoolPageForce
 *     MiMakeLargePageTable
 *     MiMakeModifiedSystemCachePteValid
 *     MiMakeSystemCachePtesValid
 *     MiMapKernelScp
 *     MiResolveProtoCombine
 *     MiSwitchToTransition
 *     MiTransformValidPteInPlace
 *     MiTrimSystemImagePages
 *     MiTryLockProtoPoolPageAtDpc
 *     MiUnlockWsle
 *     MiUnmapKernelScp
 *     MiUnmapMdlCommon
 *     MiUpdateLargePageSectionPfns
 *     MiWsleFree
 *     MmCheckCachedPageStates
 *     MmContainingPageForReservedMapping
 *     MmCopyToCachedPage
 *     MmMapDriverTablePage
 *     MmUnmapViewInSystemCache
 *     MxClearStaleSecurePageMapping
 *     MxCreatePfnsForPtes
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiGetSystemRegionType
 *     MiPteHasShadow
 *     MiQueuePinDriverAddressLog
 *     MiReadPteShadow
 *     MiUpdateNonPagedPoolNoSteal
 *     MiVaToPfnEx
 */

ULONG_PTR __fastcall MiGetContainingPageTable(ULONG_PTR BugCheckParameter4)
{
  ULONG_PTR v2; // rdx
  unsigned __int64 v3; // rax
  _KPROCESS *Process; // r8
  unsigned __int64 v6; // rcx
  ULONG_PTR v7; // r14
  int v8; // eax
  __int64 v9; // rdi
  __int64 v10; // rax
  __int64 *v11; // rdx
  __int64 v12; // rbp
  __int64 v13; // rax
  int v14; // r8d
  int v15; // r10d
  __int64 *v16; // r9
  __int64 v17; // rdx
  unsigned __int64 PteShadow; // rbp
  int SystemRegionType; // r15d
  _KPROCESS *v20; // rax
  unsigned __int64 v21; // r9
  unsigned __int64 KernelWaitTime; // rax
  ULONG_PTR v23; // [rsp+48h] [rbp-60h]
  unsigned __int64 v24; // [rsp+50h] [rbp-58h]
  __int64 v25; // [rsp+58h] [rbp-50h]
  unsigned __int64 v26; // [rsp+60h] [rbp-48h]

  if ( BugCheckParameter4 >= 0xFFFF800000000000uLL && byte_140E37E30[((BugCheckParameter4 >> 39) & 0x1FF) - 256] == 4 )
  {
    v7 = ((BugCheckParameter4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v23 = v7;
    v24 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v25 = ((v24 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v26 = (((v25 & 0xFFFFFFFFFFFFuLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL;
    v8 = MI_IS_PHYSICAL_ADDRESS(BugCheckParameter4);
    v9 = v8;
    if ( v8 )
    {
      v10 = MiVaToPfnEx(BugCheckParameter4);
      v11 = (__int64 *)*(&v23 + v9);
      v12 = v10;
      v13 = *v11;
      if ( (unsigned __int64)v11 >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)v11 <= 0xFFFFF6FB7DBED7F8uLL
        && (v13 & 1) != 0
        && ((v13 & 0x20) == 0 || (v13 & 0x42) == 0) )
      {
        MiPteHasShadow();
      }
    }
    else
    {
      v14 = 4;
      do
      {
        v15 = v14--;
        v16 = (__int64 *)*(&v23 + v14);
        v17 = *v16;
        if ( (unsigned __int64)v16 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)v16 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          if ( (v17 & 1) == 0 )
          {
            goto LABEL_41;
          }
          if ( (v17 & 0x20) == 0 || (v17 & 0x42) == 0 )
          {
            v20 = MiPteHasShadow();
            if ( v20 )
            {
              KernelWaitTime = v20[2].KernelWaitTime;
              if ( KernelWaitTime )
              {
                if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v21 >> 3) & 0x1FF)) & 0x20) != 0 )
                {
                  LOBYTE(v17) = v17 | 0x20;
                }
              }
            }
          }
        }
        if ( (v17 & 1) == 0 )
        {
          goto LABEL_41;
        }
      }
      while ( v15 != 2 );
      PteShadow = *(_QWORD *)v7;
      if ( v7 >= 0xFFFFF6FB7DBED000uLL && v7 <= 0xFFFFF6FB7DBED7F8uLL )
      {
        PteShadow = MiReadPteShadow(((BugCheckParameter4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, *(_QWORD *)v7);
      }
      SystemRegionType = MiGetSystemRegionType(BugCheckParameter4);
      if ( SystemRegionType == 11 )
      {
        MiQueuePinDriverAddressLog(BugCheckParameter4, PteShadow, 0);
      }
      if ( (PteShadow & 1) == 0 )
      {
LABEL_41:
        KeBugCheckEx(0x1Au, 0x530BuLL, BugCheckParameter4, 1uLL, BugCheckParameter4);
      }
      if ( SystemRegionType == 4 )
      {
        MiUpdateNonPagedPoolNoSteal(BugCheckParameter4, 1u);
        PteShadow = *(_QWORD *)v7;
        if ( v7 >= 0xFFFFF6FB7DBED000uLL && v7 <= 0xFFFFF6FB7DBED7F8uLL )
        {
          PteShadow = MiReadPteShadow(((BugCheckParameter4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, *(_QWORD *)v7);
        }
      }
      v12 = (PteShadow >> 12) & 0xFFFFFFFFFFLL;
    }
    return ((v12 << 12) | BugCheckParameter4 & 0xFFF) >> 12;
  }
  else
  {
    v2 = ((BugCheckParameter4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v3 = *(_QWORD *)v2;
    if ( v2 >= 0xFFFFF6FB7DBED000uLL
      && v2 <= 0xFFFFF6FB7DBED7F8uLL
      && (v3 & 1) != 0
      && ((v3 & 0x20) == 0 || (v3 & 0x42) == 0)
      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        v6 = Process[2].KernelWaitTime;
        if ( v6 )
        {
          if ( (*(_QWORD *)(v6 + 8 * ((v2 >> 3) & 0x1FF)) & 0x20) != 0 )
          {
            v3 |= 0x20uLL;
          }
        }
      }
    }
    return (v3 >> 12) & 0xFFFFFFFFFFLL;
  }
}
