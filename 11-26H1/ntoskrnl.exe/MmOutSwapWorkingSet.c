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
  __int64 v11; // rdx
  __int64 WorkingSetSwapSupport; // rax
  KIRQL v13; // dl
  unsigned __int64 *p_ReadyTime; // rax
  LONG *v15; // rcx
  __int64 v16; // r8
  unsigned int v17; // r12d
  unsigned int i; // r9d
  _QWORD *v19; // rax
  unsigned __int64 v20; // rdi
  bool v21; // zf
  __int64 j; // rbx
  __int64 v23; // rcx
  void **v24; // rbx
  __int64 v25; // rcx
  int v26; // edi
  __int64 v27; // rdx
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
    v26 = -1073741497;
    goto LABEL_38;
  }
  PoolMm = (__int64 *)ExAllocatePoolMm(
                        64LL,
                        80LL,
                        1129540941LL,
                        KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  if ( !PoolMm )
  {
    v26 = -1073741670;
    goto LABEL_38;
  }
  v43 = v4;
  v4 |= 1u;
  MiLockWsSwapExclusive((__int64)CurrentThread, v8);
  v10 = (LONG *)(v8 + 1304);
  LOBYTE(v11) = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 1304));
  WorkingSetSwapSupport = MiGetWorkingSetSwapSupport((__int64)&Process[2].ReadyListHead.Blink, v11);
  if ( WorkingSetSwapSupport )
  {
    if ( WorkingSetSwapSupport == 1 )
    {
      v26 = -1073740682;
    }
    else
    {
      v26 = -1073741791;
      if ( WorkingSetSwapSupport == 2 )
      {
        v26 = -1073741558;
      }
    }
    if ( v13 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v10);
    }
    else
    {
      ExReleaseSpinLockExclusive(v10, v13);
    }
    goto LABEL_47;
  }
  p_ReadyTime = (unsigned __int64 *)&unk_140E37BD8;
  if ( (Process[2].ContextSwitches & 0xF) != 1 )
  {
    p_ReadyTime = &Process[2].ReadyTime;
  }
  *p_ReadyTime = 1LL;
  v15 = (LONG *)(v8 + 1304);
  if ( v13 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v15);
  }
  else
  {
    ExReleaseSpinLockExclusive(v15, v13);
  }
  v17 = v40;
  for ( i = BestOutswapPagefile; ; i = v17 )
  {
    v5 = *(_QWORD *)&Process[2].Spare0d;
    v44 = v5;
    if ( !v5 )
    {
      v26 = -1073741779;
      goto LABEL_77;
    }
    if ( v46 == -1 )
    {
      break;
    }
    v26 = MiReserveWorkingSetSwapSpace(v8, v47, v16, i, v17, v5);
    if ( v26 >= 0 )
    {
      break;
    }
    if ( v17 >= 0x10 )
    {
      goto LABEL_77;
    }
    v26 = MiExtendWorkingSetSwapPagefile(v39, v5, v17);
    if ( v26 < 0 )
    {
      goto LABEL_77;
    }
    v8 = v39;
  }
  v19 = MiAllocateWorkingSetSwapSupport(v5);
  *PoolMm = (__int64)v19;
  if ( !v19 )
  {
    goto LABEL_63;
  }
  if ( v46 != -1 )
  {
    *((_DWORD *)v19 + 8) |= 1u;
  }
  v20 = 0LL;
  if ( v42 )
  {
    v20 = *(_QWORD *)&Process[2].StackCount.Value - (unsigned __int64)Process[2].ProcessListEntry.Flink;
    if ( v20 > *(_QWORD *)&Process[2].StackCount.Value )
    {
      v20 = *(_QWORD *)&Process[2].StackCount.Value;
    }
    if ( v20 )
    {
      v34 = MiAllocateWorkingSetSwapSupport(v20);
      PoolMm[1] = (__int64)v34;
      if ( !v34 )
      {
LABEL_63:
        v26 = -1073741670;
LABEL_77:
        CurrentThread = (struct _KTHREAD *)v38;
        goto LABEL_29;
      }
    }
  }
  v21 = Process[3].ProcessListEntry.Blink == 0LL;
  v45[0] = *PoolMm;
  v45[1] = PoolMm[1];
  v45[2] = (char *)Process + 1024;
  if ( !v21 )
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
  LOCK_ADDRESS_SPACE_SHARED(v38, Process);
  if ( (Process[1].DirectoryTableBase & 0x2000000000LL) != 0 )
  {
    UNLOCK_ADDRESS_SPACE_SHARED(v38, (__int64)Process);
    v26 = -1073741558;
  }
  else
  {
    LOCK_PAGE_TABLE_COMMITMENT(v38, (__int64)Process);
    for ( j = (__int64)MiGetFirstVad((__int64)Process); j; j = MiGetNextVad(j) )
    {
      if ( !MiVadMapsLargeImage(j) && (unsigned int)MiVadSupportsPrivateCommit(v23) )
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
      v24 = MiReAllocateWorkingSetSwapSupport(*PoolMm);
      if ( v24 )
      {
        ExFreePoolWithTag((PVOID)*PoolMm, 0);
        *PoolMm = (__int64)v24;
      }
    }
    v25 = PoolMm[1];
    if ( v25 )
    {
      if ( *(_QWORD *)(v25 + 16) < v20 )
      {
        v37 = MiReAllocateWorkingSetSwapSupport(v25);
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
    v26 = 0;
  }
LABEL_29:
  LOBYTE(v27) = ExAcquireSpinLockExclusive(v10);
  if ( MiGetWorkingSetSwapSupport((__int64)&Process[2].ReadyListHead.Blink, v27) == 1 )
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
      v26 = 0;
    }
  }
  else
  {
    v26 = -1073741558;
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
    MiUnlockWsSwapExclusive((__int64)CurrentThread, v30);
  }
  *((_QWORD *)&v51 + 1) = v48;
  v52 = v49;
  LODWORD(v53) = v26;
  *(_QWORD *)&v51 = __PAIR64__(HIDWORD(v44), v5);
  EtwTraceWorkingSetSwap(Process, 0, (__int64)&v51);
  return (unsigned int)v26;
}
