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
  AutoBoost *v14; // rax
  void *v15; // rdx
  AutoBoost *v16; // rbp
  _QWORD *v17; // rbp
  int v18; // eax
  ULONG_PTR v19; // r15
  LONG *v20; // rcx
  unsigned __int64 v21; // r12
  __int64 v22; // r15
  _KPROCESS *v23; // rcx
  __int64 v24; // r14
  volatile _KAFFINITY_EX *ActiveProcessors; // r13
  __int64 v26; // rbx
  bool v27; // zf
  int v28; // eax
  char v29; // cl
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-C8h]
  int v32; // [rsp+40h] [rbp-A8h] BYREF
  int v33; // [rsp+44h] [rbp-A4h]
  int v34; // [rsp+48h] [rbp-A0h]
  unsigned __int64 v35; // [rsp+50h] [rbp-98h]
  unsigned __int64 v36; // [rsp+58h] [rbp-90h]
  unsigned __int64 v37; // [rsp+60h] [rbp-88h]
  __int64 v38; // [rsp+68h] [rbp-80h]
  unsigned __int64 v39; // [rsp+70h] [rbp-78h]
  unsigned __int64 v40; // [rsp+78h] [rbp-70h]
  __int64 v41; // [rsp+80h] [rbp-68h]
  volatile signed __int64 *v42; // [rsp+88h] [rbp-60h]
  struct _KTHREAD *v43; // [rsp+90h] [rbp-58h]
  unsigned __int8 v44; // [rsp+F0h] [rbp+8h]
  int v45; // [rsp+F8h] [rbp+10h] BYREF
  ULONG_PTR BugCheckParameter2a; // [rsp+100h] [rbp+18h]
  KIRQL v47; // [rsp+108h] [rbp+20h]

  BugCheckParameter2a = a3;
  v45 = a2;
  v32 = 0;
  CurrentThread = KeGetCurrentThread();
  v43 = CurrentThread;
  v34 = a2 & 1;
  Process = (__int64)CurrentThread->ApcState.Process;
  v38 = Process;
  v41 = Process + 1024;
  if ( (a2 & 1) != 0 )
  {
    i = *(_QWORD *)BugCheckParameter2;
    v7 = *(unsigned int *)(BugCheckParameter2 + 24) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 32) << 32);
    v8 = (*(unsigned int *)(BugCheckParameter2 + 28) | ((unsigned __int64)*(unsigned __int8 *)(BugCheckParameter2 + 33) << 32)) << 12;
    v37 = v7 << 12;
    v36 = v8 | 0xFFF;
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
    v35 = v7 >> 4;
    v40 = v7 >> 6;
    v39 = v8 & 0xFFFFFFFFFFFF0000uLL;
  }
  else
  {
    v37 = 0LL;
    i = 0LL;
    v36 = 0LL;
    j = 0LL;
    v35 = 0LL;
    v39 = 0LL;
    v40 = 0LL;
  }
  --*(_QWORD *)(Process + 1384);
  v12 = (_QWORD *)(BugCheckParameter2 + 16);
  MiFreePhysicalView(Process, BugCheckParameter2);
  --CurrentThread->SpecialApcDisable;
  v13 = (volatile signed __int64 *)(Process + 608);
  v42 = (volatile signed __int64 *)(Process + 608);
  v14 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(Process + 608), 0LL);
  v16 = v14;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(Process + 608), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(Process + 608), v14, (struct _KTHREAD *)(Process + 608));
  }
  if ( !v16 )
  {
    goto LABEL_26;
  }
  if ( (KiAbpGlobalState & 1) == 0 )
  {
    *((_BYTE *)v16 + 10) = 1;
LABEL_26:
    v17 = (_QWORD *)(BugCheckParameter2 + 16);
    goto LABEL_27;
  }
  AutoBoost::KiAbpPostAcquire(v16, v15);
  v17 = (_QWORD *)(BugCheckParameter2 + 16);
LABEL_27:
  if ( v34 )
  {
    v33 = 3;
    v44 = MiLockWorkingSetShared(Process + 1024);
    MiCaptureDeleteHierarchy(v37, v36, v44, (__int64)&v32);
    v18 = 3;
    v17 = (_QWORD *)(BugCheckParameter2 + 16);
  }
  else
  {
    v18 = 2;
    v44 = 17;
    v33 = 2;
  }
  v47 = MiLockVadTree(v18);
  RtlAvlRemoveNode((__int64 *)(Process + 1368), BugCheckParameter2);
  if ( *(_QWORD *)(Process + 1376) == BugCheckParameter2 )
  {
    *(_QWORD *)(Process + 1376) = *(_QWORD *)(Process + 1368);
  }
  else
  {
    v12 = v17;
  }
  *v12 = -2LL;
  if ( _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter2 + 36)) == -1 )
  {
    KeBugCheckEx(0x1Au, 0x41203uLL, BugCheckParameter2, 0LL, 0LL);
  }
  v19 = BugCheckParameter2a;
  if ( (v45 & 2) != 0 && BugCheckParameter2 != BugCheckParameter2a )
  {
    v29 = *(_BYTE *)(BugCheckParameter2 + 33);
    *(_DWORD *)(BugCheckParameter2a + 28) = *(_DWORD *)(BugCheckParameter2 + 28);
    *(_BYTE *)(v19 + 33) = v29;
  }
  v20 = (LONG *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[4].StaticBitmap[8] + 1;
  if ( (v33 & 1) != 0 || v47 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v20);
  }
  else
  {
    ExReleaseSpinLockExclusive(v20, v47);
  }
  if ( !v34 )
  {
    v26 = v38;
    goto LABEL_56;
  }
  MiUnlockWorkingSetShared(v41, v44);
  if ( !v19 )
  {
    v21 = v36 >> 16;
    if ( i
      && (*(_DWORD *)(i + 28) & 0xFFFFFFF0 | ((unsigned __int64)*(unsigned __int8 *)(i + 33) << 32)) << 12 == (v37 & 0xFFFFFFFFFFFF0000uLL) )
    {
      ++v35;
    }
    if ( !j || (*(_DWORD *)(j + 24) & 0xFFFFFFF0 | ((unsigned __int64)*(unsigned __int8 *)(j + 32) << 32)) << 12 != v39 )
    {
      goto LABEL_47;
    }
    if ( v21 )
    {
      --v21;
LABEL_47:
      v22 = 0LL;
      v45 = 0;
      v23 = KeGetCurrentThread()->ApcState.Process;
      if ( v23[2].ActiveProcessors[4].StaticBitmap[6] )
      {
        v24 = v35;
        ActiveProcessors = v23[2].ActiveProcessors;
        do
        {
          MiClearVadCellBits(&ActiveProcessors[3].StaticBitmap[8 * v22 + 12 + v22], v24, v21, i, j, &v45);
          v22 = (unsigned int)(v22 + 1);
        }
        while ( (unsigned int)v22 < ActiveProcessors[4].StaticBitmap[6] );
        v13 = v42;
        CurrentThread = v43;
      }
      v19 = BugCheckParameter2a;
    }
  }
  if ( (v40 & 0x3FFFFFF8) != ((v36 >> 18) & 0x3FFFFFF8) || v32 )
  {
    BugCheckParameter4 = j;
    v26 = v38;
    MiReturnPageTablePageCommitment(v37, v36, v38, i, BugCheckParameter4, BugCheckParameter2, &v32, 1);
  }
  else
  {
    v26 = v38;
  }
  if ( v19 )
  {
    MiInsertVad(v19, v26, 2);
  }
LABEL_56:
  if ( (_InterlockedExchangeAdd64(v13, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v13);
  }
  KeAbPostRelease((ULONG_PTR)v13);
  v27 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v27 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  v28 = *(_DWORD *)(BugCheckParameter2 + 48);
  if ( (v28 & 0x80000) != 0 && ((v28 & 0x200000) != 0 || (v28 & 0x40000) != 0)
    || (LOBYTE(v28) = *(_DWORD *)(BugCheckParameter2 + 48) & 0x1C, (_BYTE)v28 == 8)
    && (v28 = *(_DWORD *)(BugCheckParameter2 + 72), (v28 & 1) != 0) )
  {
    --*(_DWORD *)(v26 + 1500);
  }
  return v28;
}
