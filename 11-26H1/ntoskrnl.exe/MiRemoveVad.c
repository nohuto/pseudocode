/*
 * XREFs of MiRemoveVad
 * Callers:
 *     MiCoalescePlaceholderAllocations
 *     MiDeleteVad
 *     MiPreparePlaceholderVadReplacement
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiCaptureDeleteHierarchy
 *     MiClearVadCellBits
 *     MiFreePhysicalView
 *     MiInsertVad
 *     MiLockVadTree
 *     MiLockWorkingSetShared
 *     MiReturnPageTablePageCommitment
 *     MiUnlockWorkingSetShared
 *     RtlAvlRemoveNode
 */

char __fastcall MiRemoveVad(ULONG_PTR BugCheckParameter2, int a2, ULONG_PTR a3)
{
  struct _KTHREAD *CurrentThread; // r13
  __int64 Process; // r15
  unsigned __int64 i; // rdi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r8
  ULONG_PTR v9; // rax
  unsigned __int64 j; // rbx
  ULONG_PTR v11; // rax
  _QWORD *v12; // r12
  volatile signed __int64 *v13; // r14
  struct _KLOCK_ENTRIES *v14; // r9
  AutoBoost *v15; // rax
  void *v16; // rdx
  AutoBoost *v17; // rbp
  ULONG_PTR v18; // rbp
  int v19; // eax
  ULONG_PTR v20; // r15
  LONG *v21; // rcx
  unsigned __int64 v22; // r12
  __int64 v23; // r15
  _KPROCESS *v24; // rcx
  __int64 v25; // r14
  volatile _KAFFINITY_EX *ActiveProcessors; // r13
  __int64 v27; // rbx
  bool v28; // zf
  int v29; // eax
  char v30; // cl
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-C8h]
  int v33; // [rsp+40h] [rbp-A8h] BYREF
  int v34; // [rsp+44h] [rbp-A4h]
  int v35; // [rsp+48h] [rbp-A0h]
  unsigned __int64 v36; // [rsp+50h] [rbp-98h]
  unsigned __int64 v37; // [rsp+58h] [rbp-90h]
  unsigned __int64 v38; // [rsp+60h] [rbp-88h]
  __int64 v39; // [rsp+68h] [rbp-80h]
  unsigned __int64 v40; // [rsp+70h] [rbp-78h]
  unsigned __int64 v41; // [rsp+78h] [rbp-70h]
  __int64 v42; // [rsp+80h] [rbp-68h]
  volatile signed __int64 *v43; // [rsp+88h] [rbp-60h]
  struct _KTHREAD *v44; // [rsp+90h] [rbp-58h]
  unsigned __int8 v45; // [rsp+F0h] [rbp+8h]
  int v46; // [rsp+F8h] [rbp+10h] BYREF
  ULONG_PTR BugCheckParameter2a; // [rsp+100h] [rbp+18h]
  KIRQL v48; // [rsp+108h] [rbp+20h]

  BugCheckParameter2a = a3;
  v46 = a2;
  v33 = 0;
  CurrentThread = KeGetCurrentThread();
  v44 = CurrentThread;
  v35 = a2 & 1;
  Process = (__int64)CurrentThread->ApcState.Process;
  v39 = Process;
  v42 = Process + 1024;
  if ( (a2 & 1) != 0 )
  {
    i = *(_QWORD *)BugCheckParameter2;
    v7 = *(unsigned int *)(BugCheckParameter2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 32) << 32);
    v8 = (*(unsigned int *)(BugCheckParameter2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 33) << 32)) << 12;
    v38 = v7 << 12;
    v37 = v8 | 0xFFF;
    if ( i )
    {
      for ( ; *(_QWORD *)(i + 8); i = *(_QWORD *)(i + 8) )
      {
        ;
      }
    }
    else
    {
      v9 = BugCheckParameter2;
      for ( i = *(_QWORD *)(BugCheckParameter2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            i;
            i = *(_QWORD *)(i + 16) & 0xFFFFFFFFFFFFFFFCuLL )
      {
        if ( *(_QWORD *)(i + 8) == v9 )
        {
          break;
        }
        v9 = i;
      }
    }
    j = *(_QWORD *)(BugCheckParameter2 + 8);
    if ( !i )
    {
      i = 0LL;
    }
    if ( j )
    {
      for ( ; *(_QWORD *)j; j = *(_QWORD *)j )
      {
        ;
      }
    }
    else
    {
      v11 = BugCheckParameter2;
      for ( j = *(_QWORD *)(BugCheckParameter2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            j;
            j = *(_QWORD *)(j + 16) & 0xFFFFFFFFFFFFFFFCuLL )
      {
        if ( *(_QWORD *)j == v11 )
        {
          break;
        }
        v11 = j;
      }
    }
    if ( !j )
    {
      j = 0LL;
    }
    v36 = v7 >> 4;
    v41 = v7 >> 6;
    v40 = v8 & 0xFFFFFFFFFFFF0000uLL;
  }
  else
  {
    v38 = 0LL;
    i = 0LL;
    v37 = 0LL;
    j = 0LL;
    v36 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
  }
  --*(_QWORD *)(Process + 1384);
  v12 = (_QWORD *)(BugCheckParameter2 + 16);
  MiFreePhysicalView(Process, BugCheckParameter2);
  --CurrentThread->SpecialApcDisable;
  v13 = (volatile signed __int64 *)(Process + 608);
  v43 = (volatile signed __int64 *)(Process + 608);
  v15 = (AutoBoost *)KeAbPreAcquire(Process + 608, 0LL, 0LL, v14);
  v17 = v15;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(Process + 608), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(Process + 608), v15, (struct _KTHREAD *)(Process + 608));
  }
  if ( !v17 )
  {
    goto LABEL_26;
  }
  if ( (KiAbpGlobalState & 1) == 0 )
  {
    *((_BYTE *)v17 + 10) = 1;
LABEL_26:
    v18 = BugCheckParameter2 + 16;
    goto LABEL_27;
  }
  AutoBoost::KiAbpPostAcquire(v17, v16);
  v18 = BugCheckParameter2 + 16;
LABEL_27:
  if ( v35 )
  {
    v34 = 3;
    v45 = MiLockWorkingSetShared((_KPROCESS *)(Process + 1024));
    MiCaptureDeleteHierarchy(v38, v37, v45, (__int64)&v33);
    v19 = 3;
    v18 = BugCheckParameter2 + 16;
  }
  else
  {
    v19 = 2;
    v45 = 17;
    v34 = 2;
  }
  v48 = MiLockVadTree(v19);
  RtlAvlRemoveNode((struct _LIST_ENTRY *)(Process + 1368), BugCheckParameter2);
  if ( *(_QWORD *)(Process + 1376) == BugCheckParameter2 )
  {
    *(_QWORD *)(Process + 1376) = *(_QWORD *)(Process + 1368);
  }
  else
  {
    v12 = (_QWORD *)v18;
  }
  *v12 = -2LL;
  if ( _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 36)) == -1 )
  {
    KeBugCheckEx(0x1Au, 0x41203uLL, BugCheckParameter2, 0LL, 0LL);
  }
  v20 = BugCheckParameter2a;
  if ( (v46 & 2) != 0 && BugCheckParameter2 != BugCheckParameter2a )
  {
    v30 = *(_BYTE *)(BugCheckParameter2 + 33);
    *(_DWORD *)(BugCheckParameter2a + 28) = *(_DWORD *)(BugCheckParameter2 + 28);
    *(_BYTE *)(v20 + 33) = v30;
  }
  v21 = (LONG *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[8] + 1;
  if ( (v34 & 1) != 0 || v48 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v21);
  }
  else
  {
    ExReleaseSpinLockExclusive(v21, v48);
  }
  if ( !v35 )
  {
    v27 = v39;
    goto LABEL_56;
  }
  MiUnlockWorkingSetShared(v42, v45);
  if ( !v20 )
  {
    v22 = v37 >> 16;
    if ( i
      && (*(_DWORD *)(i + 28) & 0xFFFFFFF0 | ((unsigned __int64)*(unsigned __int8 *)(i + 33) << 32)) << 12 == (v38 & 0xFFFFFFFFFFFF0000uLL) )
    {
      ++v36;
    }
    if ( !j || (*(_DWORD *)(j + 24) & 0xFFFFFFF0 | ((unsigned __int64)*(unsigned __int8 *)(j + 32) << 32)) << 12 != v40 )
    {
      goto LABEL_47;
    }
    if ( v22 )
    {
      --v22;
LABEL_47:
      v23 = 0LL;
      v46 = 0;
      v24 = KeGetCurrentThread()->ApcState.Process;
      if ( v24[2].ActiveProcessors[4].StaticBitmap[6] )
      {
        v25 = v36;
        ActiveProcessors = v24[2].ActiveProcessors;
        do
        {
          MiClearVadCellBits(&ActiveProcessors[3].StaticBitmap[8 * v23 + 12 + v23], v25, v22, i, j, &v46);
          v23 = (unsigned int)(v23 + 1);
        }
        while ( (unsigned int)v23 < ActiveProcessors[4].StaticBitmap[6] );
        v13 = v43;
        CurrentThread = v44;
      }
      v20 = BugCheckParameter2a;
    }
  }
  if ( (v41 & 0x3FFFFFF8) != ((v37 >> 18) & 0x3FFFFFF8) || v33 )
  {
    BugCheckParameter4 = j;
    v27 = v39;
    MiReturnPageTablePageCommitment(v38, v37, v39, i, BugCheckParameter4, BugCheckParameter2, &v33, 1);
  }
  else
  {
    v27 = v39;
  }
  if ( v20 )
  {
    MiInsertVad(v20, v27, 2);
  }
LABEL_56:
  if ( (_InterlockedExchangeAdd64(v13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v13);
  }
  KeAbPostRelease((ULONG_PTR)v13);
  v28 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v28 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  v29 = *(_DWORD *)(BugCheckParameter2 + 48);
  if ( (v29 & 0x80000) != 0 && ((v29 & 0x200000) != 0 || (v29 & 0x40000) != 0)
    || (LOBYTE(v29) = *(_DWORD *)(BugCheckParameter2 + 48) & 0x1C, (_BYTE)v29 == 8)
    && (v29 = *(_DWORD *)(BugCheckParameter2 + 72), (v29 & 1) != 0) )
  {
    --*(_DWORD *)(v27 + 1500);
  }
  return v29;
}
