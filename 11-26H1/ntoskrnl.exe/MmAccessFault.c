/*
 * XREFs of MmAccessFault
 * Callers:
 *     ExpSvmServicePageFault
 *     KiPageFaultDispatchTrap
 *     MiAcquireCachedPageLocks
 *     MiCheckProtoPtePageState
 *     MiDuplicateCloneLeaf
 *     MiFaultInProbeAddress
 *     MiGetNextPageTablePte
 *     MiInitializePrototypePtes
 *     MiInPageSingleKernelStack
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiLockProtoPoolPageForce
 *     MiMakeDriverPagesPrivate
 *     MiMakeProtoLeafValid
 *     MiMakeSystemAddressValid
 *     MiPrefetchVirtualMemory
 *     MiProbeLeafPteAccess
 *     MiProtectDriverSectionPte
 *     MiQueryPteAttributes
 *     MiQueryPteFaultLargeVa
 *     MiReleaseOutSwapReservations
 *     MiResolveCachedPageHardFault
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiWalkEntireSubsection
 *     MiWalkVaRange
 *     MmCopyToCachedPage
 *     MmProtectPool
 *     MmVirtualAccessFault
 *     NtLockVirtualMemory
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExFreePoolWithTag
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     ExReleaseRundownProtection_0
 *     KeInvalidAccessAllowed
 *     KiLowerIrqlProcessIrqlFlags
 *     LOCK_ADDRESS_SPACE_SHARED
 *     memset_0
 *     MiConvertFaultStatus
 *     MiDelayFaultingThread
 *     MiDeprioritizeVirtualAddresses
 *     MiDispatchFault
 *     MiFaultGetFileExtents
 *     MiGetProtoPteAddress
 *     MiHandleEnclaveFault
 *     MiInitializePageFaultPacket
 *     MiIssueHardFault
 *     MiIssuePageHeatList
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiObtainReferencedVadEx
 *     MiRaisedIrqlFault
 *     MiReferenceControlAreaFileWithTag
 *     MiReleaseFaultCharges
 *     MiReleaseFaultState
 *     MiReplenishSlabAllocator
 *     MiReplenishTransitionPageHeatList
 *     MiRetainSubsection
 *     MiSufficientAvailablePages
 *     MiSystemFault
 *     MiUnlockAndDereferenceVad
 *     MiUnlockVadTree
 *     MiUserFault
 *     MiWaitForFreePage
 *     ObFastDereferenceObjectDeferDelete
 *     PfCheckDeprioritizeFile
 *     RtlpInterlockedPushEntrySList
 *     UNLOCK_ADDRESS_SPACE_SHARED
 */

__int64 __fastcall MmAccessFault(ULONG_PTR a1, __int64 a2, char a3, ULONG_PTR a4)
{
  char v4; // r15
  ULONG_PTR BugCheckParameter4; // r14
  int v9; // r9d
  unsigned __int64 v10; // rdx
  __int64 *v11; // r8
  unsigned __int64 v12; // rsi
  unsigned int v13; // edi
  unsigned int v14; // eax
  unsigned __int64 v15; // rdx
  unsigned int FileExtents; // ebx
  unsigned int v17; // edi
  struct _LIST_ENTRY *Address; // rbx
  char v19; // si
  signed __int32 v20; // eax
  signed __int32 v21; // ett
  signed __int32 v22; // edx
  volatile signed __int32 *v23; // rdi
  __int64 ProtoPteAddress; // rbx
  __int64 v25; // rax
  __int64 v26; // rax
  int v27; // eax
  unsigned __int64 v28; // r14
  _KPROCESS *Process; // r15
  __int64 v30; // rax
  ULONG_PTR v31; // rsi
  __int64 v32; // r12
  unsigned int v33; // r13d
  __int64 v34; // rdi
  ULONG_PTR v35; // rax
  unsigned __int64 v36; // rdi
  unsigned __int64 v37; // r14
  LONG *v38; // rcx
  unsigned int v39; // r14d
  KIRQL v40; // di
  _DWORD *v41; // rcx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v43; // rcx
  __int64 v44; // rcx
  volatile signed __int32 *v45; // r8
  signed __int32 v46; // eax
  __int64 v47; // rcx
  struct _KTHREAD *v48; // rax
  char v49; // dl
  struct _KTHREAD *v50; // rdi
  __int64 v51; // rsi
  struct _KTHREAD *v52; // rax
  _BYTE *v53; // rax
  ULONG_PTR v54; // rdi
  int v56; // [rsp+34h] [rbp-CCh]
  ULONG_PTR v57; // [rsp+38h] [rbp-C8h] BYREF
  int v58; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR v59; // [rsp+48h] [rbp-B8h]
  __int64 v60; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v61[2]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR v62; // [rsp+70h] [rbp-90h]
  unsigned __int64 v63; // [rsp+78h] [rbp-88h]
  unsigned __int64 v64; // [rsp+80h] [rbp-80h]
  unsigned __int64 v65; // [rsp+88h] [rbp-78h]
  __int64 v66; // [rsp+90h] [rbp-70h]
  _QWORD v67[3]; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v68; // [rsp+B0h] [rbp-50h]
  __int64 *v69; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v70; // [rsp+C8h] [rbp-38h]
  ULONG_PTR BugCheckParameter2; // [rsp+D0h] [rbp-30h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+D8h] [rbp-28h]
  __int64 v73; // [rsp+E0h] [rbp-20h]
  _EX_RUNDOWN_REF *v74; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v75; // [rsp+F0h] [rbp-10h]
  PVOID P; // [rsp+F8h] [rbp-8h]
  __int64 v77[2]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v78; // [rsp+120h] [rbp+20h]
  __int64 v79; // [rsp+130h] [rbp+30h]
  __int64 v80; // [rsp+138h] [rbp+38h]
  __int64 v81; // [rsp+140h] [rbp+40h]
  __int64 v82; // [rsp+148h] [rbp+48h]
  __int64 retaddr; // [rsp+198h] [rbp+98h]

  v4 = a3;
  v59 = a4;
  BugCheckParameter4 = a4;
  memset_0(v61, 0, 0xA8uLL);
  v57 = 0LL;
  v77[0] = 0LL;
  v77[1] = 0LL;
  v78 = 0LL;
  v79 = 0LL;
  if ( (a1 & 9) == 9 )
  {
    KeBugCheckEx(0x1Au, 0x61941uLL, a2, a1, BugCheckParameter4);
  }
  if ( a2 >> 47 != -1 && a2 >> 47 != 0 )
  {
    if ( v4 != 1 )
    {
      if ( (BugCheckParameter4 & 1) != 0 )
      {
        if ( *(_BYTE *)(BugCheckParameter4 & 0xFFFFFFFFFFFFFFFEuLL) == 1
          || *(_BYTE *)(BugCheckParameter4 & 0xFFFFFFFFFFFFFFFEuLL) == 3
          || *(_BYTE *)(BugCheckParameter4 & 0xFFFFFFFFFFFFFFFEuLL) == 6 )
        {
          return 3221225477LL;
        }
LABEL_150:
        KeBugCheckEx(0x50u, a2, a1, BugCheckParameter4, 4uLL);
      }
      if ( !KeInvalidAccessAllowed(BugCheckParameter4, 0) )
      {
        goto LABEL_150;
      }
    }
    return 3221225477LL;
  }
  if ( (a1 & 0x8000) != 0 )
  {
    if ( v4 == 1 )
    {
      return MiHandleEnclaveFault(a2);
    }
    else
    {
      return 3221226658LL;
    }
  }
  v9 = (unsigned __int16)KeNumberNodes;
  v10 = (unsigned __int64)v77 & 4;
  if ( ((unsigned __int64)v77 & 4) != 0 )
  {
    LODWORD(v77[0]) = (unsigned __int16)KeNumberNodes;
  }
  v11 = v77;
  if ( (_DWORD)v10 )
  {
    v11 = (__int64 *)((char *)v77 + 4);
  }
  memset64(v11, (unsigned __int16)KeNumberNodes | ((unsigned __int64)(unsigned __int16)KeNumberNodes << 32), 1uLL);
  if ( !(_DWORD)v10 )
  {
    *((_DWORD *)v11 + 2) = v9;
  }
  v80 = qword_140E0EEB0;
  v81 = 0LL;
  v82 = 0LL;
  MiInitializePageFaultPacket(a1, a2, v4, BugCheckParameter4, (__int64)v77, v61);
  if ( KeGetCurrentIrql() > 1u )
  {
    return MiRaisedIrqlFault((__int64)v61);
  }
  v12 = v61[0];
  while ( 1 )
  {
    v13 = 4096;
    v56 = 4096;
    if ( v12 < 0xFFFF800000000000uLL || (v14 = MiSystemFault((__int64)v61), FileExtents = v14, v14 == 192) )
    {
      FileExtents = MiUserFault((unsigned __int64)v61);
      if ( FileExtents != -1073741802 )
      {
        goto LABEL_59;
      }
    }
    else if ( v14 != -1073741802 )
    {
      goto LABEL_94;
    }
    FileExtents = MiDispatchFault((__int64)v61, 0LL, &v57);
    if ( FileExtents == -1073741802 )
    {
      if ( v61[0] < 0xFFFF800000000000uLL && v70 != qword_140E2D9E8 && (!qword_140E2D9F0 || v70 != qword_140E2D9F0) )
      {
        v17 = v68 >> 3;
        MiLockVadTree(1);
        Address = MiLocateAddress(v61[0]);
        if ( !Address )
        {
          MiUnlockVadTree(1, 0x11u);
LABEL_45:
          v70 = 0LL;
          FileExtents = -1073741819;
          MiReleaseFaultState((__int64)v67, 0x11u, 0LL);
          goto LABEL_93;
        }
        v19 = 2 * !(v17 & 1) + 10;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
        {
          _m_prefetchw(&Address[4]);
          v21 = (__int64)Address[4].Flink & 0x7FFFFFFF;
          v20 = _InterlockedCompareExchange((volatile signed __int32 *)&Address[4], v21 + 1, v21);
          if ( v21 != v20 )
          {
            while ( v20 >= 0 )
            {
              v22 = v20;
              v20 = _InterlockedCompareExchange((volatile signed __int32 *)&Address[4], v20 + 1, v20);
              if ( v20 == v22 )
              {
                goto LABEL_35;
              }
            }
            ExpWaitForSpinLockSharedAndAcquire((signed __int32 *)&Address[4], 0xFFu);
          }
        }
        else
        {
          ExpAcquireSpinLockSharedAtDpcLevelInstrumented(&Address[4], 0xFFu);
        }
LABEL_35:
        v23 = (volatile signed __int32 *)&Address[4];
        MiUnlockVadTree(9, 0x11u);
        ProtoPteAddress = MiGetProtoPteAddress((__int64)Address, v61[0] >> 12, v19, (__int64 *)&BugCheckParameter2);
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          _InterlockedAnd(v23, 0xBFFFFFFF);
          _InterlockedDecrement(v23);
        }
        else
        {
          ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v23, retaddr);
        }
        if ( !ProtoPteAddress )
        {
          goto LABEL_45;
        }
        v25 = v70;
        if ( v70 != ProtoPteAddress )
        {
          v25 = ProtoPteAddress;
        }
        v70 = v25;
        MiRetainSubsection((__int64 *)BugCheckParameter2, 1);
      }
      v68 &= ~8u;
      FileExtents = 0;
    }
    else
    {
      if ( v57 )
      {
        v56 = *(_DWORD *)(v57 + 312);
        if ( (*(_DWORD *)(v57 + 188) & 0x400000) == 0 && *(_QWORD *)(v57 + 208) )
        {
          v26 = 0LL;
          if ( (*(_DWORD *)(v57 + 188) & 0x400000) == 0 )
          {
            v26 = *(_QWORD *)(v57 + 208);
          }
          v56 = *(_DWORD *)(v26 + 40);
        }
        v27 = *(_DWORD *)(v57 + 188);
        if ( v4 == 1 )
        {
          v27 |= 0x80000u;
          *(_DWORD *)(v57 + 188) = v27;
        }
        if ( (v27 & 1) != 0 )
        {
          FileExtents = MiFaultGetFileExtents((__int64)v61, v57);
          v70 = 0LL;
          goto LABEL_59;
        }
        FileExtents = MiIssueHardFault(v61, v57);
      }
      v70 = 0LL;
    }
    MiReleaseFaultState((__int64)v67, 0x11u, 0LL);
LABEL_59:
    if ( (v68 & 0x20) != 0 )
    {
      v28 = v61[0];
      v58 = 0;
      Process = KeGetCurrentThread()->ApcState.Process;
      v30 = MiObtainReferencedVadEx(v61[0], 8LL, &v58);
      v31 = v30;
      if ( v58 >= 0 )
      {
        if ( (*(_DWORD *)(v30 + 48) & 0x80000) == 0 && (*(_DWORD *)(v30 + 72) & 2) != 0 )
        {
          v32 = *(unsigned int *)(v30 + 24);
          v33 = *(unsigned __int8 *)(v30 + 32);
          v34 = **(_QWORD **)(v30 + 80);
          v35 = MiReferenceControlAreaFileWithTag(v34, 0x63536D4Du, 0);
          v60 = *(_QWORD *)(v35 + 24);
          ObFastDereferenceObjectDeferDelete((signed __int64 *)(v34 + 64), v35, 0x63536D4Du);
          if ( (Process[1].DirectoryTableBase & 0x400000000000LL) != 0
            && (v36 = v32 | ((unsigned __int64)v33 << 32),
                v37 = ((v28 >> 12) - v36) & 0xFFFFFFFFFFFFFF00uLL,
                (unsigned int)PfCheckDeprioritizeFile(
                                (__int64)Process,
                                HIDWORD(Process[1].CpuPartitionList.Blink),
                                v60,
                                v37)) )
          {
            MiDeprioritizeVirtualAddresses(
              (v36 << 12) + ((v37 - 256) << 12),
              256LL,
              (__int64)&Process[2].ReadyListHead.Blink,
              18);
          }
          else
          {
            v38 = (LONG *)(v31 + 64);
            v39 = *(_DWORD *)(v31 + 72) & 0xFFFFFFFD;
            if ( KeGetCurrentIrql() == 2 )
            {
              v40 = 17;
              ExAcquireSpinLockExclusiveAtDpcLevel(v38);
            }
            else
            {
              v40 = ExAcquireSpinLockExclusive(v38);
            }
            *(_DWORD *)(v31 + 72) = v39;
            v41 = (_DWORD *)(v31 + 64);
            if ( v40 == 17 )
            {
              if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
              {
                *v41 = 0;
              }
              else
              {
                ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v41, retaddr);
              }
            }
            else
            {
              if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
              {
                *v41 = 0;
              }
              else
              {
                ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v41, retaddr);
              }
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v40);
              }
              __writecr8(v40);
            }
          }
        }
        MiUnlockAndDereferenceVad(v31);
      }
      v4 = a3;
      BugCheckParameter4 = v59;
    }
    if ( (*(_DWORD *)(v67[0] + 184LL) & 0xF) != 0 )
    {
      if ( (*(_DWORD *)(v67[0] + 4LL) & 0xFFF) == 0 )
      {
        goto LABEL_90;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      if ( CurrentThread->Priority >= 16 && (*((_BYTE *)&CurrentThread[1].SwapListEntry + 12) & 0xE) == 0 )
      {
        v43 = *(_QWORD *)(v67[0] + 136LL);
        v15 = *(_QWORD *)(v67[0] + 120LL);
        if ( v43 > v15 && v43 - v15 > 0x64 )
        {
LABEL_90:
          v44 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v67[0] + 174LL));
          if ( v44 && !(unsigned int)MiSufficientAvailablePages(v44, 0x420uLL) )
          {
            MiDelayFaultingThread(0x1000Au);
          }
        }
      }
    }
LABEL_93:
    v13 = v56;
LABEL_94:
    v45 = (volatile signed __int32 *)P;
    if ( P )
    {
      P = 0LL;
      v46 = _InterlockedDecrement(v45 + 9);
      if ( v46 == -1 )
      {
        KeBugCheckEx(0x1Au, 0x41203uLL, (ULONG_PTR)v45, 0LL, 0LL);
      }
      if ( !v46 )
      {
        ExFreePoolWithTag((PVOID)v45, 0);
      }
    }
    if ( ListEntry )
    {
      if ( ListEntry == (PSLIST_ENTRY)-1LL )
      {
        MiReplenishTransitionPageHeatList();
      }
      else
      {
        MiIssuePageHeatList((int *)ListEntry, v15, (__int64)v45);
        if ( LOWORD(stru_140E34CB0.Alignment) >= 0x40u )
        {
          ExFreePoolWithTag(ListEntry, 0);
        }
        else
        {
          RtlpInterlockedPushEntrySList(&stru_140E34CB0, ListEntry);
        }
      }
      ListEntry = 0LL;
    }
    if ( v73 )
    {
      MiReplenishSlabAllocator(v73, v75, !(v68 & 0x100) << 17);
      if ( v74 )
      {
        ExReleaseRundownProtection_0(v74 + 2769);
      }
      if ( FileExtents == -1073741801 )
      {
        FileExtents = -1073740748;
      }
    }
    if ( (v62 & 1) != 0 && *(_BYTE *)(v62 & 0xFFFFFFFFFFFFFFFEuLL) == 5 )
    {
      v47 = *(_QWORD *)((v62 & 0xFFFFFFFFFFFFFFFEuLL) + 48);
      if ( v47 )
      {
        MiReplenishSlabAllocator(v47, 1uLL, 0);
        if ( FileExtents == -1073741801 )
        {
          FileExtents = -1073740748;
LABEL_116:
          FileExtents = MiConvertFaultStatus((__int64)v61, v13, FileExtents);
          goto LABEL_117;
        }
      }
    }
    if ( FileExtents )
    {
      goto LABEL_116;
    }
LABEL_117:
    if ( (v68 & 1) != 0
      && KeGetCurrentIrql() < 2u
      && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0
      && (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 0xC) == 0 )
    {
      v48 = KeGetCurrentThread();
      if ( v48[1].SavedApcStateFill[15] != 0xFF && (BYTE2(v48[1].Queue) & 1) == 0
        || (v49 = 1, BYTE6(v48->ApcState.Process[3].PerProcessorCycleTimes) != 0xFF) )
      {
        v49 = 3;
      }
      MiWaitForFreePage(*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v67[0] + 174LL)), v49);
    }
    if ( (v68 & 2) != 0 && (*(_DWORD *)(v67[0] + 184LL) & 0xF) == 0 )
    {
      v50 = KeGetCurrentThread();
      v51 = (__int64)v50->ApcState.Process;
      v52 = *(struct _KTHREAD **)(v51 + 624);
      if ( v52 )
      {
        if ( v52 != v50 )
        {
          LOCK_ADDRESS_SPACE_SHARED(v50, v50->ApcState.Process);
          UNLOCK_ADDRESS_SPACE_SHARED((__int64)v50, v51);
        }
      }
    }
    v12 = v70;
    if ( !v70 )
    {
      break;
    }
    if ( (BugCheckParameter4 & 1) != 0 )
    {
      v53 = (_BYTE *)(BugCheckParameter4 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( *(_BYTE *)(BugCheckParameter4 & 0xFFFFFFFFFFFFFFFEuLL) == 1
        || (v53 = (_BYTE *)(BugCheckParameter4 & 0xFFFFFFFFFFFFFFFEuLL),
            *(_BYTE *)(BugCheckParameter4 & 0xFFFFFFFFFFFFFFFEuLL) == 2) )
      {
        v53[1] = 1;
      }
      else if ( *v53 == 6 )
      {
        goto LABEL_139;
      }
    }
    BugCheckParameter4 = 0LL;
    v59 = 0LL;
LABEL_139:
    v54 = BugCheckParameter2;
    memset_0(v61, 0, 0xA8uLL);
    v63 = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v64 = ((v63 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v65 = ((v64 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v61[1] = 2LL;
    v66 = ((v65 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v69 = v77;
    v61[0] = v12;
    v62 = BugCheckParameter4;
    v68 = 64;
    BugCheckParameter2 = v54;
  }
  if ( BugCheckParameter2 )
  {
    MiReleaseFaultCharges((__int64 *)BugCheckParameter2);
  }
  return FileExtents;
}
