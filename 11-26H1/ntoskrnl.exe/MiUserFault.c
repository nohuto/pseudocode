/*
 * XREFs of MiUserFault
 * Callers:
 *     MmAccessFault
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAllowGuardFault
 *     MiCanFlushMakeProgress
 *     MiCheckFatalAccessViolation
 *     MiCheckForUserStackOverflow
 *     MiCheckHoldFaultForHotPatch
 *     MiCheckVirtualAddress
 *     MiComputeMaximumFaultCluster
 *     MiDelayFaultingThread
 *     MiDispatchFault
 *     MiGetPrototypePteDirect
 *     MiIsVadEligibleForCommitRelease
 *     MiLocateAddress
 *     MiLockTransitionLeafPageEx
 *     MiLockVadShared
 *     MiLockVadTree
 *     MiLockWorkingSetExclusive
 *     MiPerformFaultClusterMaintenance
 *     MiPteHasShadow
 *     MiReadPteShadow
 *     MiReferenceVad
 *     MiReleaseFaultState
 *     MiResolveDemandZeroFault
 *     MiResolvePageTablePage
 *     MiUnlockAndDereferenceVadShared
 *     MiUnlockFaultPageTable
 *     MiUnlockFaultWorkingSet
 *     MiUnlockVadTree
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     MiValidFault
 *     MiZeroFault
 */

__int64 __fastcall MiUserFault(unsigned __int64 a1)
{
  struct _KTHREAD *CurrentThread; // r15
  ULONG_PTR v2; // r12
  unsigned int v4; // r13d
  __int64 Process; // rbp
  __int64 v6; // rdx
  _QWORD *v7; // r10
  unsigned __int64 v8; // rdx
  int v9; // esi
  unsigned int v10; // ebx
  int v11; // eax
  __int64 *v12; // rcx
  unsigned int v13; // eax
  _DWORD *v14; // rbx
  unsigned int v15; // r14d
  unsigned __int8 CurrentIrql; // si
  signed __int32 v17; // eax
  signed __int32 v18; // ett
  _DWORD *MmInternal; // rcx
  _KPROCESS *v20; // rcx
  unsigned int *p_FreezeCount; // rdx
  unsigned __int64 v22; // rbx
  _KPROCESS *v23; // r14
  __int64 AutoBoostState2; // rcx
  unsigned __int64 v25; // rcx
  int v26; // eax
  unsigned int valid; // ebx
  unsigned __int64 v28; // rax
  __int64 v29; // r11
  __int64 v30; // rcx
  ULONG_PTR v31; // r15
  __int64 v32; // r10
  __int64 v33; // rdx
  unsigned __int64 v34; // rbx
  char v35; // si
  _MMSUPPORT_FULL *v37; // rsi
  __int64 v38; // rdx
  struct _KTHREAD *v39; // r13
  int v40; // r15d
  unsigned __int64 v41; // rbx
  _KPROCESS *v42; // rax
  _QWORD *v43; // r8
  _KPROCESS *v44; // rbp
  _MMSUPPORT_FULL *p_Blink; // r12
  ULONG_PTR v46; // rsi
  __int64 v47; // rdx
  _KPROCESS *v48; // rdx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v50; // rdx
  unsigned __int64 v51; // rbx
  unsigned __int64 PrototypePteDirect; // rax
  _KPROCESS *v53; // r8
  unsigned __int64 v54; // r9
  __int64 v55; // r8
  __int64 v56; // r15
  _KPROCESS *v57; // rax
  unsigned __int64 v58; // rcx
  __int64 v59; // rdx
  bool v60; // zf
  struct _LIST_ENTRY *v61; // r14
  int v62; // esi
  struct _LIST_ENTRY *Address; // rax
  unsigned __int64 v64; // r10
  __int64 v65; // rax
  __int64 v66; // rax
  __int64 v67; // rsi
  unsigned __int64 v68; // r14
  __int64 v69; // rbx
  __int64 v70; // r11
  __int64 v71; // r8
  __int64 v72; // rcx
  __int64 v73; // r9
  __int64 PteShadow; // rax
  unsigned int v75; // eax
  __int64 v76[3]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v77; // [rsp+48h] [rbp-70h]
  ULONG_PTR v78; // [rsp+58h] [rbp-60h]
  __int64 v79; // [rsp+60h] [rbp-58h]
  struct _KTHREAD *v80; // [rsp+C0h] [rbp+8h] BYREF
  unsigned int v81; // [rsp+C8h] [rbp+10h] BYREF
  ULONG_PTR v82; // [rsp+D0h] [rbp+18h]
  ULONG_PTR v83; // [rsp+D8h] [rbp+20h] BYREF

  CurrentThread = KeGetCurrentThread();
  v2 = 0LL;
  v81 = 0;
  v80 = CurrentThread;
  v4 = 2;
  v78 = 0LL;
  Process = (__int64)CurrentThread->ApcState.Process;
  v77 = Process;
  *(_QWORD *)(a1 + 56) = Process + 1024;
  v79 = 0LL;
  v76[0] = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  if ( dword_140E36398 )
  {
    v10 = 10;
LABEL_20:
    MiDelayFaultingThread(v10);
    goto LABEL_21;
  }
  if ( *(_DWORD *)(Process + 1360) > 0x10u && (*(_DWORD *)(Process + 1532) & 0x1000) == 0 )
  {
    v6 = *((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(Process + 1198));
    if ( *(_DWORD *)(v6 + 1316) == -1 || *(_QWORD *)(v6 + 2072) != Process )
    {
      v7 = (_QWORD *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(Process + 1198));
      if ( (unsigned __int16)KeNumberNodes <= 1u )
      {
        goto LABEL_210;
      }
      v67 = v7[2] + 56320LL * KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
      v68 = *(_QWORD *)(v67 + 3080) + *(_QWORD *)(v67 + 3088);
      if ( v68 < 0x420 )
      {
        v69 = 0LL;
        v70 = 0LL;
        do
        {
          v71 = MiPageSizes[v70];
          v72 = v70++ << 10;
          v69 += v71 * (*(_QWORD *)(v72 + v67 + 8) + *(_QWORD *)(v72 + v67 + 16));
        }
        while ( v70 != 3 );
        v2 = 0LL;
        if ( v69 + v68 < 0x420 )
        {
LABEL_210:
          v8 = v7[2808];
          if ( v8 < 0x420 )
          {
            if ( CurrentThread[1].SavedApcStateFill[15] != 0xFF && (BYTE2(CurrentThread[1].Queue) & 1) == 0
              || (v9 = 0, BYTE6(CurrentThread->ApcState.Process[3].PerProcessorCycleTimes) != 0xFF) )
            {
              v8 += v7[2760];
              if ( v8 >= 0x420 )
              {
                goto LABEL_21;
              }
              v9 = 2;
            }
            v10 = 0;
            if ( v7[2906] >= 1056 - v8 && (unsigned int)MiCanFlushMakeProgress((__int64)v7, 0, 1056 - v8) )
            {
              *(_DWORD *)(Process + 1360) = 0;
              if ( *(char *)(Process + 144) >= 9 || *(_QWORD *)(Process + 1648) )
              {
                v10 = 65566;
                v11 = 196638;
              }
              else
              {
                v10 = 66036;
                v11 = 197108;
              }
              if ( v9 )
              {
                v10 = v11;
              }
            }
            if ( (_WORD)v10 )
            {
              goto LABEL_20;
            }
          }
        }
      }
    }
  }
LABEL_21:
  if ( (*(_DWORD *)(Process + 1208) & 0xFu) >= 6 )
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
  }
  else
  {
    if ( (*(_DWORD *)(Process + 1208) & 0xF) == 1 )
    {
      v12 = &qword_140E37BC0;
    }
    else
    {
      v12 = (__int64 *)(Process + 1216);
    }
    v13 = (KeGetPcr()->Prcb.Number >> 1) & 3;
    v14 = (_DWORD *)(*v12 + ((unsigned __int64)v13 << 6));
    v15 = v13;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(v14);
      v17 = *v14 & 0x7FFFFFFF;
      while ( 1 )
      {
        v18 = v17;
        v17 = _InterlockedCompareExchange(v14, v17 + 1, v17);
        if ( v18 == v17 )
        {
          break;
        }
        if ( v17 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire(v14, CurrentIrql);
          break;
        }
      }
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v14, CurrentIrql);
    }
    MmInternal = KeGetCurrentPrcb()->MmInternal;
    if ( MmInternal )
    {
      MmInternal[81] = v15;
    }
  }
  *(_BYTE *)(a1 + 68) = CurrentIrql;
  v20 = KeGetCurrentThread()->ApcState.Process;
  if ( (v20[2].ContextSwitches & 0xF) == 1 )
  {
    p_FreezeCount = (unsigned int *)&unk_140E37BE0;
  }
  else
  {
    p_FreezeCount = &v20[2].FreezeCount;
  }
  if ( (HIBYTE(LODWORD(v20[2].ContextSwitches)) & 0x30) == 0x30
    && *(_QWORD *)p_FreezeCount
    && a1 < 0xFFFF800000000000uLL )
  {
    MiLockVadTree(1);
    Address = MiLocateAddress(a1);
    if ( !Address || MiIsVadEligibleForCommitRelease((__int64)Address) )
    {
      MiUnlockVadTree(1, 0x11u);
      valid = -1073741819;
      goto LABEL_63;
    }
    MiUnlockVadTree(1, 0x11u);
  }
  v22 = *(_QWORD *)a1;
  if ( (unsigned __int64)(*(_QWORD *)a1 - 0x7FFFFFFF0000LL) <= 0xFFFF00000000FFFFuLL )
  {
    valid = -1073741819;
    goto LABEL_63;
  }
  v23 = KeGetCurrentThread()->ApcState.Process;
  if ( v23[1].ActiveGroupsMask.Masks[1] && v22 < 0x7FFFFFFF0000LL )
  {
    v39 = KeGetCurrentThread();
    v40 = 0;
    v41 = v22 >> 12;
    v42 = v39->ApcState.Process;
    v43 = (_QWORD *)v42[1].ActiveGroupsMask.Masks[1];
    if ( v43 )
    {
      v44 = v39->ApcState.Process;
      p_Blink = (_MMSUPPORT_FULL *)&v42[2].ReadyListHead.Blink;
      do
      {
        v46 = v43[1];
        if ( v41 < (*(unsigned int *)(v46 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v46 + 32) << 32))
          || (v47 = *(unsigned int *)(v46 + 28), v41 > (v47 | ((unsigned __int64)*(unsigned __int8 *)(v46 + 33) << 32))) )
        {
          v43 = (_QWORD *)*v43;
        }
        else
        {
          if ( (struct _KTHREAD *)v43[2] == v39 )
          {
            break;
          }
          v40 = 1;
          if ( (*(_BYTE *)(a1 + 69) & 1) != 0 )
          {
            MiReferenceVad(v43[1]);
            MiUnlockWorkingSetExclusive(p_Blink, *(_BYTE *)(a1 + 68));
            MiLockVadShared((__int64)v39, v46);
            MiUnlockAndDereferenceVadShared(v46);
            MiLockWorkingSetExclusive(p_Blink);
          }
          else
          {
            MiUnlockFaultWorkingSet(a1 + 56, v47);
            MiLockWorkingSetExclusive(p_Blink);
            *(_BYTE *)(a1 + 69) |= 1u;
          }
          v43 = (_QWORD *)v44[1].ActiveGroupsMask.Masks[1];
        }
      }
      while ( v43 );
      Process = v77;
      v2 = v78;
      if ( v40 )
      {
        goto LABEL_77;
      }
    }
    CurrentThread = v80;
    v4 = 2;
  }
  AutoBoostState2 = (__int64)v23[4].AutoBoostState2;
  if ( AutoBoostState2 && (unsigned int)MiCheckHoldFaultForHotPatch(AutoBoostState2, a1) )
  {
LABEL_77:
    valid = 0;
    goto LABEL_63;
  }
  v25 = *(_QWORD *)a1;
  if ( (*(_BYTE *)(a1 + 8) & 2) != 0 && (*(_DWORD *)(Process + 500) & 0x10) != 0 && v25 < 0xFFFF800000000000uLL )
  {
    v4 = 6;
  }
  if ( v25 < 0x7FFFFFFF0000LL )
  {
    MiPerformFaultClusterMaintenance((_QWORD *)a1, (__int64)CurrentThread, 0LL);
  }
  v26 = MiResolvePageTablePage(a1, 0);
  valid = v26;
  if ( v26 == -1073740748 )
  {
    valid = 0;
    goto LABEL_185;
  }
  if ( v26 < 0 )
  {
LABEL_185:
    v31 = v82;
    goto LABEL_121;
  }
  v2 = *(_QWORD *)(a1 + 24);
  v28 = *(_QWORD *)v2;
  if ( v2 >= 0xFFFFF6FB7DBED000uLL && v2 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    if ( (v28 & 1) == 0 )
    {
      goto LABEL_46;
    }
    if ( ((v28 & 0x20) == 0 || (v28 & 0x42) == 0) && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      v48 = KeGetCurrentThread()->ApcState.Process;
      if ( v48->AddressPolicy != 1 )
      {
        if ( v48 )
        {
          KernelWaitTime = v48[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v50 = *(_QWORD *)(KernelWaitTime + 8 * ((v2 >> 3) & 0x1FF));
            if ( (v50 & 0x20) != 0 )
            {
              v28 |= 0x20uLL;
            }
            if ( (v50 & 0x42) != 0 )
            {
              v28 |= 0x42uLL;
            }
          }
        }
      }
    }
  }
  if ( (v28 & 1) != 0 )
  {
    valid = MiValidFault(a1, v28);
    v4 |= 1u;
    v31 = v2;
    goto LABEL_121;
  }
LABEL_46:
  if ( v4 >= 4 )
  {
    *(_QWORD *)(a1 + 8) &= ~2uLL;
  }
  if ( v28 )
  {
    v30 = (v28 >> 5) & 0x1F;
    if ( (v28 & 0x400) != 0 )
    {
      v51 = *(_QWORD *)v2;
      if ( v2 >= 0xFFFFF6FB7DBED000uLL
        && v2 <= 0xFFFFF6FB7DBED7F8uLL
        && (v51 & 1) != 0
        && ((v51 & 0x20) == 0 || (v51 & 0x42) == 0) )
      {
        v57 = MiPteHasShadow();
        if ( v57 )
        {
          v58 = v57[2].KernelWaitTime;
          if ( v58 )
          {
            v59 = *(_QWORD *)(v58 + 8LL * (((unsigned int)v2 >> 3) & 0x1FF));
            if ( (v59 & 0x20) != 0 )
            {
              v51 |= 0x20uLL;
            }
            if ( (v59 & 0x42) != 0 )
            {
              v51 |= 0x42uLL;
            }
          }
        }
      }
      if ( ((v51 >> 12) & 0x3FFFFFFFFFFLL) == 0x3FFFFFFFFFFLL && (v51 & 0x400) != 0 )
      {
        v51 = (v51 >> 5) & 0x1F;
        LODWORD(v80) = 0;
        PrototypePteDirect = MiCheckVirtualAddress((__int64)(v2 << 25) >> 16, (int *)&v80, 0LL, 0LL);
      }
      else
      {
        PrototypePteDirect = MiGetPrototypePteDirect(v51);
        v60 = (v51 & 8) == 0;
        LODWORD(v51) = 256;
        if ( !v60 )
        {
          LODWORD(v51) = 1;
        }
      }
      v31 = v82;
      v29 = PrototypePteDirect;
      LODWORD(v30) = v51;
      if ( !PrototypePteDirect )
      {
        valid = -1073741819;
        goto LABEL_121;
      }
    }
    else
    {
      v29 = v79;
      v31 = v82;
    }
  }
  else
  {
    LOBYTE(v80) = 0;
    valid = MiZeroFault(a1, &v80, &v81, v76, &v83);
    if ( (_BYTE)v80 )
    {
      if ( (_BYTE)v80 == 2 )
      {
        MiReleaseFaultState(a1 + 56, 0x11u, 0LL);
        v4 &= ~2u;
        v75 = MiCheckForUserStackOverflow(*(_QWORD *)a1, 1);
        v31 = v83;
        valid = v75;
      }
      else
      {
        v31 = v83;
        v4 |= 1u;
      }
      goto LABEL_121;
    }
    v29 = v76[0];
    LODWORD(v30) = v81;
    v31 = v83;
  }
  if ( (_DWORD)v30 == 256 )
  {
LABEL_61:
    *(_QWORD *)(a1 + 104) = v29;
    return 3221225494LL;
  }
  if ( (*(_DWORD *)(a1 + 80) & 0x100) != 0 && (v2 > 0xFFFFF6BFFFFFFF78uLL || v2 < 0xFFFFF68000000000uLL) )
  {
LABEL_153:
    v61 = 0LL;
    valid = -1073741819;
    v62 = -1073741819;
    if ( *(_QWORD *)a1 < 0xFFFF800000000000uLL )
    {
      MiLockVadTree(1);
      v61 = MiLocateAddress(*(_QWORD *)a1);
      MiUnlockVadTree(1, 0x11u);
    }
    MiCheckFatalAccessViolation(*(_QWORD *)a1, (__int64)v61, *(_QWORD *)(a1 + 8), Process);
    *(_QWORD *)(a1 + 88) = v61;
    goto LABEL_156;
  }
  v32 = *(_QWORD *)(a1 + 16);
  v33 = *(_QWORD *)(a1 + 8) & 2LL;
  v34 = *(_QWORD *)v2;
  if ( v2 >= 0xFFFFF6FB7DBED000uLL && v2 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    if ( (v34 & 1) == 0 )
    {
      goto LABEL_57;
    }
    if ( ((v34 & 0x20) == 0 || (v34 & 0x42) == 0) && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      v53 = KeGetCurrentThread()->ApcState.Process;
      if ( v53->AddressPolicy != 1 )
      {
        if ( v53 )
        {
          v54 = v53[2].KernelWaitTime;
          if ( v54 )
          {
            v55 = *(_QWORD *)(v54 + 8 * ((v2 >> 3) & 0x1FF));
            if ( (v55 & 0x20) != 0 )
            {
              v34 |= 0x20uLL;
            }
            if ( (v55 & 0x42) != 0 )
            {
              v34 |= 0x42uLL;
            }
          }
        }
      }
    }
  }
  if ( (v34 & 1) != 0 )
  {
    if ( !v33 || (v34 & 0xA00) != 0 )
    {
      goto LABEL_61;
    }
    goto LABEL_153;
  }
LABEL_57:
  v35 = v30;
  if ( v33 )
  {
    LODWORD(v33) = 1;
  }
  if ( *((char *)&MiReadWrite + (v30 & 7)) - (int)v33 < 10 )
  {
    goto LABEL_153;
  }
  if ( (unsigned int)v30 >> 3 != 2 || (v32 & 1) != 0 && *(_BYTE *)(v32 & 0xFFFFFFFFFFFFFFFEuLL) == 1 )
  {
    goto LABEL_61;
  }
  if ( !MiAllowGuardFault(*(_QWORD *)(a1 + 16)) )
  {
    goto LABEL_153;
  }
  if ( (v34 & 0xC00) == 0x800 )
  {
    v73 = MiLockTransitionLeafPageEx(v2, 0LL, 0);
    PteShadow = *(_QWORD *)v2;
    v64 = 0xFFFFF6FB7DBED7F8uLL;
    if ( v2 >= 0xFFFFF6FB7DBED000uLL && v2 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      PteShadow = MiReadPteShadow(v2, *(_QWORD *)v2);
    }
    if ( v73 )
    {
      *(_QWORD *)(v73 + 16) = *(_QWORD *)(v73 + 16) & 0xFFFFFFFFFFFFFC1FuLL | (32LL * (v35 & 0xF));
    }
    *(_QWORD *)v2 = PteShadow & 0xFFFFFFFFFFFFFC1FuLL | (32LL * (v35 & 0xF));
    if ( v73 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v73 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
  }
  else
  {
    v64 = 0xFFFFF6FB7DBED7F8uLL;
    *(_QWORD *)v2 = v34 & 0xFFFFFFFFFFFFFC1FuLL | (32LL * (v35 & 0xF));
  }
  v65 = *(_QWORD *)v2;
  if ( v2 >= 0xFFFFF6FB7DBED000uLL && v2 <= v64 )
  {
    LOWORD(v65) = MiReadPteShadow(v2, *(_QWORD *)v2);
  }
  if ( (v65 & 1) != 0 )
  {
    goto LABEL_194;
  }
  if ( qword_140E2DB00 && (v65 & 0x10) == 0 )
  {
    LOWORD(v65) = qword_140E2DB08 & v65;
  }
  if ( (v65 & 0x400) != 0
    || (v65 & 0x800) != 0
    || (v65 & 8) != 0
    || (v66 = *(_QWORD *)(a1 + 16), (v66 & 1) != 0) && *(_BYTE *)(v66 & 0xFFFFFFFFFFFFFFFEuLL) == 5 )
  {
LABEL_194:
    v62 = -2147483647;
    valid = -2147483647;
LABEL_156:
    MiReleaseFaultState(a1 + 56, 0x11u, 0LL);
    v4 &= ~2u;
    if ( v62 == -2147483647 )
    {
      valid = MiCheckForUserStackOverflow(*(_QWORD *)a1, 0);
    }
    goto LABEL_121;
  }
  MiResolveDemandZeroFault((unsigned __int64 *)a1, v2, 0LL, *(_DWORD *)(a1 + 8) & 2, 0LL);
  MiReleaseFaultState(a1 + 56, 0x11u, 0LL);
  v4 &= ~2u;
  valid = MiCheckForUserStackOverflow(*(_QWORD *)a1, 0);
LABEL_121:
  if ( (v4 & 2) == 0 )
  {
    return valid;
  }
  if ( (v4 & 1) != 0 && (valid & 0x80000000) == 0 && v31 >= v2 && (*(_BYTE *)(a1 + 69) & 1) == 0 )
  {
    v56 = (__int64)(v31 - v2) >> 3;
    if ( MiComputeMaximumFaultCluster(a1, 0LL) > v56 + 1 )
    {
      if ( v4 >= 4 )
      {
        *(_QWORD *)(a1 + 8) &= ~2uLL;
      }
      MiDispatchFault(a1, v56 + 1, 0LL);
    }
  }
LABEL_63:
  v37 = *(_MMSUPPORT_FULL **)(a1 + 56);
  MiUnlockFaultPageTable(a1 + 56);
  v38 = *(unsigned __int8 *)(a1 + 68);
  if ( (*(_BYTE *)(a1 + 69) & 1) == 0 )
  {
    MiUnlockWorkingSetShared((__int64)v37, v38);
    return valid;
  }
  MiUnlockWorkingSetExclusive(v37, v38);
  return valid;
}
