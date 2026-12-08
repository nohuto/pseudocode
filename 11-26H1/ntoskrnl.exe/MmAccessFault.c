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
  struct _KLOCK_ENTRIES *v16; // r9
  unsigned int FileExtents; // ebx
  unsigned int v18; // edi
  struct _LIST_ENTRY *Address; // rbx
  char v20; // si
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  signed __int32 v23; // edx
  volatile signed __int32 *v24; // rdi
  __int64 ProtoPteAddress; // rbx
  __int64 v26; // rax
  __int64 v27; // rax
  int v28; // eax
  unsigned __int64 v29; // r14
  _KPROCESS *Process; // r15
  ULONG_PTR v31; // rax
  ULONG_PTR v32; // rsi
  __int64 v33; // r12
  unsigned int v34; // r13d
  _SLIST_ENTRY *v35; // rdi
  ULONG_PTR v36; // rax
  unsigned __int64 v37; // rdi
  unsigned __int64 v38; // r14
  LONG *v39; // rcx
  unsigned int v40; // r14d
  KIRQL v41; // di
  _DWORD *v42; // rcx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v44; // rcx
  __int64 v45; // rcx
  volatile signed __int32 *v46; // r8
  signed __int32 v47; // eax
  __int64 v48; // rcx
  struct _KTHREAD *v49; // rax
  char v50; // dl
  struct _KTHREAD *v51; // rdi
  __int64 v52; // rsi
  struct _KTHREAD *v53; // rax
  _BYTE *v54; // rax
  ULONG_PTR v55; // rdi
  int v57; // [rsp+34h] [rbp-CCh]
  ULONG_PTR v58; // [rsp+38h] [rbp-C8h] BYREF
  int v59; // [rsp+40h] [rbp-C0h] BYREF
  ULONG_PTR v60; // [rsp+48h] [rbp-B8h]
  __int64 v61; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v62[2]; // [rsp+60h] [rbp-A0h] BYREF
  ULONG_PTR v63; // [rsp+70h] [rbp-90h]
  unsigned __int64 v64; // [rsp+78h] [rbp-88h]
  unsigned __int64 v65; // [rsp+80h] [rbp-80h]
  unsigned __int64 v66; // [rsp+88h] [rbp-78h]
  __int64 v67; // [rsp+90h] [rbp-70h]
  _QWORD v68[3]; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v69; // [rsp+B0h] [rbp-50h]
  __int64 *v70; // [rsp+C0h] [rbp-40h]
  unsigned __int64 v71; // [rsp+C8h] [rbp-38h]
  ULONG_PTR BugCheckParameter2; // [rsp+D0h] [rbp-30h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+D8h] [rbp-28h]
  __int64 v74; // [rsp+E0h] [rbp-20h]
  _EX_RUNDOWN_REF *v75; // [rsp+E8h] [rbp-18h]
  unsigned __int64 v76; // [rsp+F0h] [rbp-10h]
  PVOID P; // [rsp+F8h] [rbp-8h]
  __int64 v78[2]; // [rsp+110h] [rbp+10h] BYREF
  __int128 v79; // [rsp+120h] [rbp+20h]
  __int64 v80; // [rsp+130h] [rbp+30h]
  __int64 v81; // [rsp+138h] [rbp+38h]
  __int64 v82; // [rsp+140h] [rbp+40h]
  __int64 v83; // [rsp+148h] [rbp+48h]
  __int64 retaddr; // [rsp+198h] [rbp+98h]

  v4 = a3;
  v60 = a4;
  BugCheckParameter4 = a4;
  memset_0(v62, 0, 0xA8uLL);
  v58 = 0LL;
  v78[0] = 0LL;
  v78[1] = 0LL;
  v79 = 0LL;
  v80 = 0LL;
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
  v10 = (unsigned __int64)v78 & 4;
  if ( ((unsigned __int64)v78 & 4) != 0 )
  {
    LODWORD(v78[0]) = (unsigned __int16)KeNumberNodes;
  }
  v11 = v78;
  if ( (_DWORD)v10 )
  {
    v11 = (__int64 *)((char *)v78 + 4);
  }
  memset64(v11, (unsigned __int16)KeNumberNodes | ((unsigned __int64)(unsigned __int16)KeNumberNodes << 32), 1uLL);
  if ( !(_DWORD)v10 )
  {
    *((_DWORD *)v11 + 2) = v9;
  }
  v81 = qword_140E0EEB0;
  v82 = 0LL;
  v83 = 0LL;
  MiInitializePageFaultPacket(a1, a2, v4, BugCheckParameter4, (__int64)v78, v62);
  if ( KeGetCurrentIrql() > 1u )
  {
    return MiRaisedIrqlFault((__int64)v62);
  }
  v12 = v62[0];
  while ( 1 )
  {
    v13 = 4096;
    v57 = 4096;
    if ( v12 < 0xFFFF800000000000uLL || (v14 = MiSystemFault((__int64)v62), FileExtents = v14, v14 == 192) )
    {
      FileExtents = MiUserFault((unsigned __int64)v62);
      if ( FileExtents != -1073741802 )
      {
        goto LABEL_59;
      }
    }
    else if ( v14 != -1073741802 )
    {
      goto LABEL_94;
    }
    FileExtents = MiDispatchFault((__int64)v62, 0LL, &v58);
    if ( FileExtents == -1073741802 )
    {
      if ( v62[0] < 0xFFFF800000000000uLL && v71 != qword_140E2D9E8[0] && (!qword_140E2D9F0 || v71 != qword_140E2D9F0) )
      {
        v18 = v69 >> 3;
        MiLockVadTree(1);
        Address = MiLocateAddress(v62[0]);
        if ( !Address )
        {
          MiUnlockVadTree(1, 0x11u);
LABEL_45:
          v71 = 0LL;
          FileExtents = -1073741819;
          MiReleaseFaultState((__int64)v68, 0x11u, 0LL);
          goto LABEL_93;
        }
        v20 = 2 * !(v18 & 1) + 10;
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
        {
          _m_prefetchw(&Address[4]);
          v22 = (__int64)Address[4].Flink & 0x7FFFFFFF;
          v21 = _InterlockedCompareExchange((volatile signed __int32 *)&Address[4], v22 + 1, v22);
          if ( v22 != v21 )
          {
            while ( v21 >= 0 )
            {
              v23 = v21;
              v21 = _InterlockedCompareExchange((volatile signed __int32 *)&Address[4], v21 + 1, v21);
              if ( v21 == v23 )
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
        v24 = (volatile signed __int32 *)&Address[4];
        MiUnlockVadTree(9, 0x11u);
        ProtoPteAddress = MiGetProtoPteAddress((__int64)Address, v62[0] >> 12, v20, (__int64 *)&BugCheckParameter2);
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          _InterlockedAnd(v24, 0xBFFFFFFF);
          _InterlockedDecrement(v24);
        }
        else
        {
          ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v24, retaddr);
        }
        if ( !ProtoPteAddress )
        {
          goto LABEL_45;
        }
        v26 = v71;
        if ( v71 != ProtoPteAddress )
        {
          v26 = ProtoPteAddress;
        }
        v71 = v26;
        MiRetainSubsection((__int64 *)BugCheckParameter2, 1);
      }
      v69 &= ~8u;
      FileExtents = 0;
    }
    else
    {
      if ( v58 )
      {
        v57 = *(_DWORD *)(v58 + 312);
        if ( (*(_DWORD *)(v58 + 188) & 0x400000) == 0 && *(_QWORD *)(v58 + 208) )
        {
          v27 = 0LL;
          if ( (*(_DWORD *)(v58 + 188) & 0x400000) == 0 )
          {
            v27 = *(_QWORD *)(v58 + 208);
          }
          v57 = *(_DWORD *)(v27 + 40);
        }
        v28 = *(_DWORD *)(v58 + 188);
        if ( v4 == 1 )
        {
          v28 |= 0x80000u;
          *(_DWORD *)(v58 + 188) = v28;
        }
        if ( (v28 & 1) != 0 )
        {
          FileExtents = MiFaultGetFileExtents((__int64)v62, v58);
          v71 = 0LL;
          goto LABEL_59;
        }
        FileExtents = MiIssueHardFault(v62, v58);
      }
      v71 = 0LL;
    }
    MiReleaseFaultState((__int64)v68, 0x11u, 0LL);
LABEL_59:
    if ( (v69 & 0x20) != 0 )
    {
      v29 = v62[0];
      v59 = 0;
      Process = KeGetCurrentThread()->ApcState.Process;
      v31 = MiObtainReferencedVadEx(v62[0], 8, &v59);
      v32 = v31;
      if ( v59 >= 0 )
      {
        if ( (*(_DWORD *)(v31 + 48) & 0x80000) == 0 && (*(_DWORD *)(v31 + 72) & 2) != 0 )
        {
          v33 = *(unsigned int *)(v31 + 24);
          v34 = *(unsigned __int8 *)(v31 + 32);
          v35 = **(_SLIST_ENTRY ***)(v31 + 80);
          v36 = MiReferenceControlAreaFileWithTag((__int64)v35, 0x63536D4Du, 0);
          v61 = *(_QWORD *)(v36 + 24);
          ObFastDereferenceObjectDeferDelete(v35 + 4, v36, 0x63536D4Du);
          if ( (Process[1].DirectoryTableBase & 0x400000000000LL) != 0
            && (v37 = v33 | ((unsigned __int64)v34 << 32),
                v38 = ((v29 >> 12) - v37) & 0xFFFFFFFFFFFFFF00uLL,
                (unsigned int)PfCheckDeprioritizeFile(
                                (__int64)Process,
                                HIDWORD(Process[1].CpuPartitionList.Blink),
                                v61,
                                v38)) )
          {
            MiDeprioritizeVirtualAddresses(
              (v37 << 12) + ((v38 - 256) << 12),
              256LL,
              (__int64)&Process[2].ReadyListHead.Blink,
              18);
          }
          else
          {
            v39 = (LONG *)(v32 + 64);
            v40 = *(_DWORD *)(v32 + 72) & 0xFFFFFFFD;
            if ( KeGetCurrentIrql() == 2 )
            {
              v41 = 17;
              ExAcquireSpinLockExclusiveAtDpcLevel(v39);
            }
            else
            {
              v41 = ExAcquireSpinLockExclusive(v39);
            }
            *(_DWORD *)(v32 + 72) = v40;
            v42 = (_DWORD *)(v32 + 64);
            if ( v41 == 17 )
            {
              if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
              {
                *v42 = 0;
              }
              else
              {
                ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v42, retaddr);
              }
            }
            else
            {
              if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
              {
                *v42 = 0;
              }
              else
              {
                ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v42, retaddr);
              }
              if ( KiIrqlFlags )
              {
                KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v41);
              }
              __writecr8(v41);
            }
          }
        }
        MiUnlockAndDereferenceVad(v32);
      }
      v4 = a3;
      BugCheckParameter4 = v60;
    }
    if ( (*(_DWORD *)(v68[0] + 184LL) & 0xF) != 0 )
    {
      if ( (*(_DWORD *)(v68[0] + 4LL) & 0xFFF) == 0 )
      {
        goto LABEL_90;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      if ( CurrentThread->Priority >= 16 && (*((_BYTE *)&CurrentThread[1].SwapListEntry + 12) & 0xE) == 0 )
      {
        v44 = *(_QWORD *)(v68[0] + 136LL);
        v15 = *(_QWORD *)(v68[0] + 120LL);
        if ( v44 > v15 && v44 - v15 > 0x64 )
        {
LABEL_90:
          v45 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v68[0] + 174LL));
          if ( v45 && !(unsigned int)MiSufficientAvailablePages(v45, 0x420uLL) )
          {
            MiDelayFaultingThread(0x1000Au);
          }
        }
      }
    }
LABEL_93:
    v13 = v57;
LABEL_94:
    v46 = (volatile signed __int32 *)P;
    if ( P )
    {
      P = 0LL;
      v47 = _InterlockedDecrement(v46 + 9);
      if ( v47 == -1 )
      {
        KeBugCheckEx(0x1Au, 0x41203uLL, (ULONG_PTR)v46, 0LL, 0LL);
      }
      if ( !v47 )
      {
        ExFreePoolWithTag((PVOID)v46, 0);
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
        MiIssuePageHeatList((int *)ListEntry, v15, (__int64)v46);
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
    if ( v74 )
    {
      MiReplenishSlabAllocator(v74, v76, !(v69 & 0x100) << 17);
      if ( v75 )
      {
        ExReleaseRundownProtection_0(v75 + 2769);
      }
      if ( FileExtents == -1073741801 )
      {
        FileExtents = -1073740748;
      }
    }
    if ( (v63 & 1) != 0 && *(_BYTE *)(v63 & 0xFFFFFFFFFFFFFFFEuLL) == 5 )
    {
      v48 = *(_QWORD *)((v63 & 0xFFFFFFFFFFFFFFFEuLL) + 48);
      if ( v48 )
      {
        MiReplenishSlabAllocator(v48, 1uLL, 0);
        if ( FileExtents == -1073741801 )
        {
          FileExtents = -1073740748;
LABEL_116:
          FileExtents = MiConvertFaultStatus((__int64)v62, v13, FileExtents);
          goto LABEL_117;
        }
      }
    }
    if ( FileExtents )
    {
      goto LABEL_116;
    }
LABEL_117:
    if ( (v69 & 1) != 0
      && KeGetCurrentIrql() < 2u
      && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0
      && (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 0xC) == 0 )
    {
      v49 = KeGetCurrentThread();
      if ( v49[1].SavedApcStateFill[15] != 0xFF && (BYTE2(v49[1].Queue) & 1) == 0
        || (v50 = 1, BYTE6(v49->ApcState.Process[3].PerProcessorCycleTimes) != 0xFF) )
      {
        v50 = 3;
      }
      MiWaitForFreePage(*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(v68[0] + 174LL)), v50);
    }
    if ( (v69 & 2) != 0 && (*(_DWORD *)(v68[0] + 184LL) & 0xF) == 0 )
    {
      v51 = KeGetCurrentThread();
      v52 = (__int64)v51->ApcState.Process;
      v53 = *(struct _KTHREAD **)(v52 + 624);
      if ( v53 )
      {
        if ( v53 != v51 )
        {
          LOCK_ADDRESS_SPACE_SHARED((__int64)v51, (__int64)v51->ApcState.Process, (__int64)v46, v16);
          UNLOCK_ADDRESS_SPACE_SHARED((__int64)v51, v52);
        }
      }
    }
    v12 = v71;
    if ( !v71 )
    {
      break;
    }
    if ( (BugCheckParameter4 & 1) != 0 )
    {
      v54 = (_BYTE *)(BugCheckParameter4 & 0xFFFFFFFFFFFFFFFEuLL);
      if ( *(_BYTE *)(BugCheckParameter4 & 0xFFFFFFFFFFFFFFFEuLL) == 1
        || (v54 = (_BYTE *)(BugCheckParameter4 & 0xFFFFFFFFFFFFFFFEuLL),
            *(_BYTE *)(BugCheckParameter4 & 0xFFFFFFFFFFFFFFFEuLL) == 2) )
      {
        v54[1] = 1;
      }
      else if ( *v54 == 6 )
      {
        goto LABEL_139;
      }
    }
    BugCheckParameter4 = 0LL;
    v60 = 0LL;
LABEL_139:
    v55 = BugCheckParameter2;
    memset_0(v62, 0, 0xA8uLL);
    v64 = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v65 = ((v64 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v66 = ((v65 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v62[1] = 2LL;
    v67 = ((v66 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v70 = v78;
    v62[0] = v12;
    v63 = BugCheckParameter4;
    v69 = 64;
    BugCheckParameter2 = v55;
  }
  if ( BugCheckParameter2 )
  {
    MiReleaseFaultCharges((__int64 *)BugCheckParameter2);
  }
  return FileExtents;
}
