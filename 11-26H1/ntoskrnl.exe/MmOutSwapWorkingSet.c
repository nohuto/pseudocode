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
  unsigned __int64 v19; // rdi
  bool v20; // zf
  __int64 j; // rbx
  __int64 v22; // rcx
  void **v23; // rbx
  __int64 v24; // rcx
  int v25; // edi
  KIRQL v26; // dl
  unsigned __int64 *v27; // rax
  __int64 v28; // r14
  __int64 v30; // rdx
  unsigned __int64 *v31; // rax
  _QWORD *v32; // rax
  int v33; // eax
  int v34; // ecx
  void **v35; // rbx
  __int64 v36; // [rsp+30h] [rbp-D0h]
  __int64 v37; // [rsp+38h] [rbp-C8h]
  unsigned int v38; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int BestOutswapPagefile; // [rsp+44h] [rbp-BCh]
  int v40; // [rsp+48h] [rbp-B8h]
  unsigned int v41; // [rsp+4Ch] [rbp-B4h]
  unsigned __int64 v42; // [rsp+50h] [rbp-B0h]
  _QWORD v43[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v44; // [rsp+80h] [rbp-80h]
  _BYTE v45[80]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v46; // [rsp+D8h] [rbp-28h]
  __int128 v47; // [rsp+E0h] [rbp-20h]
  int v48; // [rsp+F0h] [rbp-10h]
  __int128 v49; // [rsp+100h] [rbp+0h] BYREF
  __int128 v50; // [rsp+110h] [rbp+10h]
  __int64 v51; // [rsp+120h] [rbp+20h]

  v40 = a2;
  memset_0(v43, 0, 0x98uLL);
  v38 = 0;
  v51 = 0LL;
  v49 = 0LL;
  v4 = 0;
  LODWORD(v5) = 0;
  v50 = 0LL;
  CurrentThread = KeGetCurrentThread();
  Blink_high = HIWORD(Process[2].ProcessListEntry.Blink);
  v36 = (__int64)CurrentThread;
  v42 = 0LL;
  v8 = *((_QWORD *)qword_140E2EF88 + Blink_high);
  v37 = v8;
  LODWORD(v49) = a2 != 0;
  v43[3] = v8;
  if ( SmStoreExistsForProcess((__int64)Process) )
  {
    LODWORD(v49) = v49 | 4;
    v4 = 2;
    v44 = -1;
  }
  EtwTraceWorkingSetSwap(Process, 2, (__int64)&v49);
  BestOutswapPagefile = MiFindBestOutswapPagefile(v8, &v38);
  if ( BestOutswapPagefile == 16 && v4 != 2 )
  {
    v25 = -1073741497;
    goto LABEL_38;
  }
  PoolMm = (__int64 *)ExAllocatePoolMm(
                        64LL,
                        80LL,
                        1129540941LL,
                        KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  if ( !PoolMm )
  {
    v25 = -1073741670;
    goto LABEL_38;
  }
  v41 = v4;
  v4 |= 1u;
  MiLockWsSwapExclusive((__int64)CurrentThread, v8);
  v10 = (LONG *)(v8 + 1304);
  ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 1304));
  WorkingSetSwapSupport = MiGetWorkingSetSwapSupport((__int64)&Process[2].ReadyListHead.Blink);
  if ( WorkingSetSwapSupport )
  {
    if ( WorkingSetSwapSupport == 1 )
    {
      v25 = -1073740682;
    }
    else
    {
      v25 = -1073741791;
      if ( WorkingSetSwapSupport == 2 )
      {
        v25 = -1073741558;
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
  v16 = v38;
  for ( i = BestOutswapPagefile; ; i = v16 )
  {
    v5 = *(_QWORD *)&Process[2].Spare0d;
    v42 = v5;
    if ( !v5 )
    {
      v25 = -1073741779;
      goto LABEL_77;
    }
    if ( v44 == -1 )
    {
      break;
    }
    v25 = MiReserveWorkingSetSwapSpace(v8, v45, v15, i, v16, v5);
    if ( v25 >= 0 )
    {
      break;
    }
    if ( v16 >= 0x10 )
    {
      goto LABEL_77;
    }
    v25 = MiExtendWorkingSetSwapPagefile(v37, v5, v16);
    if ( v25 < 0 )
    {
      goto LABEL_77;
    }
    v8 = v37;
  }
  v18 = MiAllocateWorkingSetSwapSupport(v5);
  *PoolMm = (__int64)v18;
  if ( !v18 )
  {
    goto LABEL_63;
  }
  if ( v44 != -1 )
  {
    *((_DWORD *)v18 + 8) |= 1u;
  }
  v19 = 0LL;
  if ( v40 )
  {
    v19 = *(_QWORD *)&Process[2].StackCount.Value - (unsigned __int64)Process[2].ProcessListEntry.Flink;
    if ( v19 > *(_QWORD *)&Process[2].StackCount.Value )
    {
      v19 = *(_QWORD *)&Process[2].StackCount.Value;
    }
    if ( v19 )
    {
      v32 = MiAllocateWorkingSetSwapSupport(v19);
      PoolMm[1] = (__int64)v32;
      if ( !v32 )
      {
LABEL_63:
        v25 = -1073741670;
LABEL_77:
        CurrentThread = (struct _KTHREAD *)v36;
        goto LABEL_29;
      }
    }
  }
  v20 = Process[3].ProcessListEntry.Blink == 0LL;
  v43[0] = *PoolMm;
  v43[1] = PoolMm[1];
  v43[2] = (char *)Process + 1024;
  if ( !v20 )
  {
    v33 = VmCheckLargePageInswap((__int64)Process);
    v34 = v48;
    if ( v33 )
    {
      v34 = 1;
    }
    v48 = v34;
  }
  CurrentThread = (struct _KTHREAD *)v36;
  LOCK_ADDRESS_SPACE_SHARED(v36, Process);
  if ( (Process[1].DirectoryTableBase & 0x2000000000LL) != 0 )
  {
    UNLOCK_ADDRESS_SPACE_SHARED(v36, (__int64)Process);
    v25 = -1073741558;
  }
  else
  {
    LOCK_PAGE_TABLE_COMMITMENT(v36, (__int64)Process);
    for ( j = (__int64)MiGetFirstVad((__int64)Process); j; j = MiGetNextVad(j) )
    {
      if ( !MiVadMapsLargeImage(j) && (unsigned int)MiVadSupportsPrivateCommit(v22) )
      {
        MiOutSwapWorkingSet(
          (__int64)&Process[2].ReadyListHead.Blink,
          j,
          (*(unsigned int *)(j + 24) | ((unsigned __int64)*(unsigned __int8 *)(j + 32) << 32)) << 12,
          ((*(unsigned int *)(j + 28) | ((unsigned __int64)*(unsigned __int8 *)(j + 33) << 32)) << 12) | 0xFFF,
          (__int64)v43);
      }
    }
    UNLOCK_PAGE_TABLE_COMMITMENT(v36, (__int64)Process);
    UNLOCK_ADDRESS_SPACE_SHARED(v36, (__int64)Process);
    if ( *(_QWORD *)(*PoolMm + 16) < v5 )
    {
      v23 = MiReAllocateWorkingSetSwapSupport(*PoolMm);
      if ( v23 )
      {
        ExFreePoolWithTag((PVOID)*PoolMm, 0);
        *PoolMm = (__int64)v23;
      }
    }
    v24 = PoolMm[1];
    if ( v24 )
    {
      if ( *(_QWORD *)(v24 + 16) < v19 )
      {
        v35 = MiReAllocateWorkingSetSwapSupport(v24);
        if ( v35 )
        {
          ExFreePoolWithTag((PVOID)PoolMm[1], 0);
          PoolMm[1] = (__int64)v35;
        }
      }
    }
    v5 = *(_QWORD *)(*PoolMm + 24);
    v42 = v5;
    MiGetKernelStackSwapSupport((__int64)PoolMm, (__int64)Process);
    v4 = v41 | 5;
    v25 = 0;
  }
LABEL_29:
  ExAcquireSpinLockExclusive(v10);
  if ( MiGetWorkingSetSwapSupport((__int64)&Process[2].ReadyListHead.Blink) == 1 )
  {
    if ( v4 < 4 )
    {
      v31 = (unsigned __int64 *)&unk_140E37BD8;
      if ( (Process[2].ContextSwitches & 0xF) != 1 )
      {
        v31 = &Process[2].ReadyTime;
      }
      *v31 = 0LL;
    }
    else
    {
      v27 = (unsigned __int64 *)&unk_140E37BD8;
      if ( (Process[2].ContextSwitches & 0xF) != 1 )
      {
        v27 = &Process[2].ReadyTime;
      }
      *v27 = (unsigned __int64)PoolMm;
      PoolMm = 0LL;
      v25 = 0;
    }
  }
  else
  {
    v25 = -1073741558;
  }
  if ( v26 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v10);
  }
  else
  {
    ExReleaseSpinLockExclusive(v10, v26);
  }
  MiFreeReservationRuns(v37, (unsigned __int64)v45);
  if ( !PoolMm )
  {
LABEL_38:
    v28 = v37;
    goto LABEL_39;
  }
LABEL_47:
  v30 = (__int64)PoolMm;
  v28 = v37;
  MiFreeWorkingSetSwapContext(v37, v30);
LABEL_39:
  if ( (v4 & 1) != 0 )
  {
    MiUnlockWsSwapExclusive((__int64)CurrentThread, v28);
  }
  *((_QWORD *)&v49 + 1) = v46;
  v50 = v47;
  LODWORD(v51) = v25;
  *(_QWORD *)&v49 = __PAIR64__(HIDWORD(v42), v5);
  EtwTraceWorkingSetSwap(Process, 0, (__int64)&v49);
  return (unsigned int)v25;
}
