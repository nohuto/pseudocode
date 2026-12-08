/*
 * XREFs of MmOutSwapWorkingSet
 * Callers:
 *     PspChangeProcessExecutionState
 *     PspChangeProcessExecutionStateLegacy
 * Callees:
 *     __security_check_cookie
 *     EtwTraceWorkingSetSwap
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     LOCK_ADDRESS_SPACE_SHARED
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     memset_0
 *     MiAllocateWorkingSetSwapSupport
 *     MiExtendWorkingSetSwapPagefile
 *     MiFindBestOutswapPagefile
 *     MiFreeReservationRuns
 *     MiFreeWorkingSetSwapContext
 *     MiGetFirstVad
 *     MiGetKernelStackSwapSupport
 *     MiGetNextVad
 *     MiGetWorkingSetSwapSupport
 *     MiLockWsSwapExclusive
 *     MiOutSwapWorkingSet
 *     MiReAllocateWorkingSetSwapSupport
 *     MiReserveWorkingSetSwapSpace
 *     MiUnlockWsSwapExclusive
 *     MiVadMapsLargeImage
 *     MiVadSupportsPrivateCommit
 *     SmStoreExistsForProcess
 *     UNLOCK_ADDRESS_SPACE_SHARED
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 *     VmCheckLargePageInswap
 */

__int64 __fastcall MmOutSwapWorkingSet(PEPROCESS Process, int a2)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // r15
  struct _KTHREAD *CurrentThread; // r12
  __int64 Blink_high; // rcx
  __int64 v8; // rdi
  __int64 *PoolMm; // r14
  LONG *v10; // r13
  __int64 WorkingSetSwapSupport; // rax
  KIRQL v12; // dl
  unsigned __int64 *p_ReadyTime; // rax
  LONG *v14; // rcx
  __int64 v15; // r8
  unsigned int v16; // r12d
  unsigned int i; // r9d
  _QWORD *v18; // rax
  __int64 v19; // r8
  struct _KLOCK_ENTRIES *v20; // r9
  unsigned __int64 v21; // rdi
  bool v22; // zf
  __int64 j; // rbx
  __int64 v24; // rcx
  void **v25; // rbx
  __int64 v26; // rcx
  int v27; // edi
  KIRQL v28; // dl
  unsigned __int64 *v29; // rax
  __int64 v30; // r14
  __int64 v32; // rdx
  unsigned __int64 *v33; // rax
  _QWORD *v34; // rax
  int v35; // eax
  int v36; // ecx
  void **v37; // rbx
  __int64 v38; // [rsp+30h] [rbp-D0h]
  __int64 v39; // [rsp+38h] [rbp-C8h]
  unsigned int v40; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int BestOutswapPagefile; // [rsp+44h] [rbp-BCh]
  int v42; // [rsp+48h] [rbp-B8h]
  unsigned int v43; // [rsp+4Ch] [rbp-B4h]
  unsigned __int64 v44; // [rsp+50h] [rbp-B0h]
  _QWORD v45[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v46; // [rsp+80h] [rbp-80h]
  _BYTE v47[80]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v48; // [rsp+D8h] [rbp-28h]
  __int128 v49; // [rsp+E0h] [rbp-20h]
  int v50; // [rsp+F0h] [rbp-10h]
  __int128 v51; // [rsp+100h] [rbp+0h] BYREF
  __int128 v52; // [rsp+110h] [rbp+10h]
  __int64 v53; // [rsp+120h] [rbp+20h]

  v42 = a2;
  memset_0(v45, 0, 0x98uLL);
  v40 = 0;
  v53 = 0LL;
  v51 = 0LL;
  v4 = 0;
  LODWORD(v5) = 0;
  v52 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Blink_high = HIWORD(Process[2].ProcessListEntry.Blink);
  v38 = (__int64)CurrentThread;
  v44 = 0LL;
  v8 = *((_QWORD *)qword_140E2EF88 + Blink_high);
  v39 = v8;
  LODWORD(v51) = a2 != 0;
  v45[3] = v8;
  if ( SmStoreExistsForProcess((__int64)Process) )
  {
    LODWORD(v51) = v51 | 4;
    v4 = 2;
    v46 = -1;
  }
  EtwTraceWorkingSetSwap(Process, 2, (__int64)&v51);
  BestOutswapPagefile = MiFindBestOutswapPagefile(v8, &v40);
  if ( BestOutswapPagefile == 16 && v4 != 2 )
  {
    v27 = -1073741497;
    goto LABEL_38;
  }
  PoolMm = (__int64 *)ExAllocatePoolMm(
                        64LL,
                        80LL,
                        1129540941LL,
                        KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  if ( !PoolMm )
  {
    v27 = -1073741670;
    goto LABEL_38;
  }
  v43 = v4;
  v4 |= 1u;
  MiLockWsSwapExclusive(CurrentThread, v8);
  v10 = (LONG *)(v8 + 1304);
  ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 1304));
  WorkingSetSwapSupport = MiGetWorkingSetSwapSupport((__int64)&Process[2].ReadyListHead.Blink);
  if ( WorkingSetSwapSupport )
  {
    if ( WorkingSetSwapSupport == 1 )
    {
      v27 = -1073740682;
    }
    else
    {
      v27 = -1073741791;
      if ( WorkingSetSwapSupport == 2 )
      {
        v27 = -1073741558;
      }
    }
    if ( v12 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v10);
    }
    else
    {
      ExReleaseSpinLockExclusive(v10, v12);
    }
    goto LABEL_47;
  }
  p_ReadyTime = (unsigned __int64 *)&unk_140E37BD8;
  if ( (Process[2].ContextSwitches & 0xF) != 1 )
  {
    p_ReadyTime = &Process[2].ReadyTime;
  }
  *p_ReadyTime = 1LL;
  v14 = (LONG *)(v8 + 1304);
  if ( v12 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v14);
  }
  else
  {
    ExReleaseSpinLockExclusive(v14, v12);
  }
  v16 = v40;
  for ( i = BestOutswapPagefile; ; i = v16 )
  {
    v5 = *(_QWORD *)&Process[2].Spare0d;
    v44 = v5;
    if ( !v5 )
    {
      v27 = -1073741779;
      goto LABEL_77;
    }
    if ( v46 == -1 )
    {
      break;
    }
    v27 = MiReserveWorkingSetSwapSpace(v8, v47, v15, i, v16, v5);
    if ( v27 >= 0 )
    {
      break;
    }
    if ( v16 >= 0x10 )
    {
      goto LABEL_77;
    }
    v27 = MiExtendWorkingSetSwapPagefile(v39, v5, v16);
    if ( v27 < 0 )
    {
      goto LABEL_77;
    }
    v8 = v39;
  }
  v18 = MiAllocateWorkingSetSwapSupport(v5);
  *PoolMm = (__int64)v18;
  if ( !v18 )
  {
    goto LABEL_63;
  }
  if ( v46 != -1 )
  {
    *((_DWORD *)v18 + 8) |= 1u;
  }
  v21 = 0LL;
  if ( v42 )
  {
    v21 = *(_QWORD *)&Process[2].StackCount.Value - (unsigned __int64)Process[2].ProcessListEntry.Flink;
    if ( v21 > *(_QWORD *)&Process[2].StackCount.Value )
    {
      v21 = *(_QWORD *)&Process[2].StackCount.Value;
    }
    if ( v21 )
    {
      v34 = MiAllocateWorkingSetSwapSupport(v21);
      PoolMm[1] = (__int64)v34;
      if ( !v34 )
      {
LABEL_63:
        v27 = -1073741670;
LABEL_77:
        CurrentThread = (struct _KTHREAD *)v38;
        goto LABEL_29;
      }
    }
  }
  v22 = Process[3].ProcessListEntry.Blink == 0LL;
  v45[0] = *PoolMm;
  v45[1] = PoolMm[1];
  v45[2] = (char *)Process + 1024;
  if ( !v22 )
  {
    v35 = VmCheckLargePageInswap((__int64)Process);
    v36 = v50;
    if ( v35 )
    {
      v36 = 1;
    }
    v50 = v36;
  }
  CurrentThread = (struct _KTHREAD *)v38;
  LOCK_ADDRESS_SPACE_SHARED(v38, (__int64)Process, v19, v20);
  if ( (Process[1].DirectoryTableBase & 0x2000000000LL) != 0 )
  {
    UNLOCK_ADDRESS_SPACE_SHARED(v38, (__int64)Process);
    v27 = -1073741558;
  }
  else
  {
    LOCK_PAGE_TABLE_COMMITMENT(v38, (__int64)Process);
    for ( j = (__int64)MiGetFirstVad((__int64)Process); j; j = MiGetNextVad(j) )
    {
      if ( !MiVadMapsLargeImage(j) && (unsigned int)MiVadSupportsPrivateCommit(v24) )
      {
        MiOutSwapWorkingSet(
          (__int64)&Process[2].ReadyListHead.Blink,
          j,
          (*(unsigned int *)(j + 24) | ((unsigned __int64)*(unsigned __int8 *)(j + 32) << 32)) << 12,
          ((*(unsigned int *)(j + 28) | ((unsigned __int64)*(unsigned __int8 *)(j + 33) << 32)) << 12) | 0xFFF,
          (__int64)v45);
      }
    }
    UNLOCK_PAGE_TABLE_COMMITMENT(v38, (__int64)Process);
    UNLOCK_ADDRESS_SPACE_SHARED(v38, (__int64)Process);
    if ( *(_QWORD *)(*PoolMm + 16) < v5 )
    {
      v25 = MiReAllocateWorkingSetSwapSupport(*PoolMm);
      if ( v25 )
      {
        ExFreePoolWithTag((PVOID)*PoolMm, 0);
        *PoolMm = (__int64)v25;
      }
    }
    v26 = PoolMm[1];
    if ( v26 )
    {
      if ( *(_QWORD *)(v26 + 16) < v21 )
      {
        v37 = MiReAllocateWorkingSetSwapSupport(v26);
        if ( v37 )
        {
          ExFreePoolWithTag((PVOID)PoolMm[1], 0);
          PoolMm[1] = (__int64)v37;
        }
      }
    }
    v5 = *(_QWORD *)(*PoolMm + 24);
    v44 = v5;
    MiGetKernelStackSwapSupport((__int64)PoolMm, (__int64)Process);
    v4 = v43 | 5;
    v27 = 0;
  }
LABEL_29:
  ExAcquireSpinLockExclusive(v10);
  if ( MiGetWorkingSetSwapSupport((__int64)&Process[2].ReadyListHead.Blink) == 1 )
  {
    if ( v4 < 4 )
    {
      v33 = (unsigned __int64 *)&unk_140E37BD8;
      if ( (Process[2].ContextSwitches & 0xF) != 1 )
      {
        v33 = &Process[2].ReadyTime;
      }
      *v33 = 0LL;
    }
    else
    {
      v29 = (unsigned __int64 *)&unk_140E37BD8;
      if ( (Process[2].ContextSwitches & 0xF) != 1 )
      {
        v29 = &Process[2].ReadyTime;
      }
      *v29 = (unsigned __int64)PoolMm;
      PoolMm = 0LL;
      v27 = 0;
    }
  }
  else
  {
    v27 = -1073741558;
  }
  if ( v28 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v10);
  }
  else
  {
    ExReleaseSpinLockExclusive(v10, v28);
  }
  MiFreeReservationRuns(v39, (unsigned __int64)v47);
  if ( !PoolMm )
  {
LABEL_38:
    v30 = v39;
    goto LABEL_39;
  }
LABEL_47:
  v32 = (__int64)PoolMm;
  v30 = v39;
  MiFreeWorkingSetSwapContext(v39, v32);
LABEL_39:
  if ( (v4 & 1) != 0 )
  {
    MiUnlockWsSwapExclusive(CurrentThread, v30);
  }
  *((_QWORD *)&v51 + 1) = v48;
  v52 = v49;
  LODWORD(v53) = v27;
  *(_QWORD *)&v51 = __PAIR64__(HIDWORD(v44), v5);
  EtwTraceWorkingSetSwap(Process, 0, (__int64)&v51);
  return (unsigned int)v27;
}
