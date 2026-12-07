/*
 * XREFs of CmpCallCallBacksEx
 * Callers:
 *     CmLoadDifferencingKey
 *     CmpCallCallBacks
 *     CmpDeleteKeyObject
 *     CmPostCallbackNotification
 *     CmPostCallbackNotificationEx
 *     CmpParseKey
 *     CmpSecurityMethod
 *     CmUnloadKey
 *     NtDeleteKey
 *     NtDeleteValueKey
 *     NtEnumerateKey
 *     NtEnumerateValueKey
 *     NtFlushKey
 *     NtQueryKey
 *     NtQueryMultipleValueKey
 *     NtQueryValueKey
 *     NtRenameKey
 *     NtReplaceKey
 *     NtRestoreKey
 *     NtSaveKeyEx
 *     NtSaveMergedKeys
 *     NtSetInformationKey
 *     NtSetValueKey
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     CmpCallbackFatalFilter
 *     CmpCallbackFetchCallContext
 *     CmpCallbackFillObjectContext
 *     ExAllocatePool2
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExfUnblockPushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 */

__int64 __fastcall CmpCallCallBacksEx(int a1, __int64 *a2, __int64 *a3, char a4, int a5, __int64 a6, __int64 a7)
{
  char v7; // r12
  __int64 *v8; // r10
  __int64 *v9; // r9
  int v10; // r8d
  int v11; // r14d
  struct _KTHREAD *CurrentThread; // rax
  _SLIST_ENTRY **p_SparePtr; // r15
  PVOID SparePtr; // rax
  __int64 *v15; // rsi
  struct _KTHREAD *v16; // rax
  void *v17; // rdx
  AutoBoost *v18; // rbx
  _SLIST_ENTRY *v19; // rdi
  volatile signed __int32 *v20; // r12
  ULONG_PTR v21; // rcx
  signed __int64 v22; // rdx
  struct _KPRCB *CurrentPrcb; // r13
  _GENERAL_LOOKASIDE *P; // r14
  _SLIST_ENTRY *Pool2; // rbx
  _SLIST_ENTRY **v26; // rax
  _SLIST_ENTRY ***v27; // r13
  __int64 *v28; // r8
  _SLIST_ENTRY *Next; // rax
  _SLIST_ENTRY **v30; // rcx
  signed __int64 v31; // rdx
  ULONG_PTR v32; // rtt
  __int64 v33; // rcx
  __int64 *v34; // r15
  __int64 *v35; // r13
  int v36; // r12d
  _SLIST_ENTRY *v37; // rbx
  _SLIST_ENTRY **v38; // rax
  char *v39; // rsi
  __int64 *v40; // r8
  int v41; // r14d
  PVOID *v42; // rax
  struct _KTHREAD *v44; // rax
  void *v45; // rdx
  AutoBoost *v46; // rbx
  struct _KPRCB *v47; // rcx
  _GENERAL_LOOKASIDE *v48; // r8
  struct _KPRCB *v49; // rcx
  _GENERAL_LOOKASIDE *v50; // r8
  _GENERAL_LOOKASIDE *L; // r14
  int v52; // eax
  unsigned int v53; // ecx
  unsigned int v54; // ecx
  signed __int32 v55[8]; // [rsp+0h] [rbp-D8h] BYREF
  char v56; // [rsp+20h] [rbp-B8h]
  char v57; // [rsp+21h] [rbp-B7h]
  char v58; // [rsp+22h] [rbp-B6h]
  int v59; // [rsp+24h] [rbp-B4h]
  _SLIST_ENTRY *v60; // [rsp+28h] [rbp-B0h]
  __int64 *v61; // [rsp+30h] [rbp-A8h]
  unsigned __int8 *v62; // [rsp+38h] [rbp-A0h]
  _SLIST_ENTRY *v63; // [rsp+40h] [rbp-98h]
  _SLIST_ENTRY **v64; // [rsp+48h] [rbp-90h]
  __int128 v65; // [rsp+50h] [rbp-88h] BYREF
  __int128 v66; // [rsp+60h] [rbp-78h]
  __int128 v67; // [rsp+70h] [rbp-68h]
  __int64 v68; // [rsp+80h] [rbp-58h]
  struct _KTHREAD *v69; // [rsp+88h] [rbp-50h]
  _OWORD v70[4]; // [rsp+90h] [rbp-48h] BYREF

  v7 = a4;
  v8 = a3;
  v9 = a2;
  v10 = a1;
  v11 = 0;
  v59 = 0;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v70[0] = 0LL;
  v57 = 0;
  CurrentThread = KeGetCurrentThread();
  v69 = CurrentThread;
  if ( v7 != 1 )
  {
    v19 = (_SLIST_ENTRY *)a7;
    goto LABEL_47;
  }
  p_SparePtr = (_SLIST_ENTRY **)&CurrentThread[1].WaitBlock[0].SparePtr;
  v62 = &CurrentThread[1].WaitBlockFill5[40];
  SparePtr = CurrentThread[1].WaitBlock[0].SparePtr;
  if ( SparePtr )
  {
    v15 = (__int64 *)*((_QWORD *)SparePtr + 1);
  }
  else
  {
    v15 = &CallbackListHead;
  }
  v56 = 1;
  v16 = KeGetCurrentThread();
  --v16->KernelApcDisable;
  v18 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&CmpCallbackListLock, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CmpCallbackListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&CmpCallbackListLock, 0LL, v18, &CmpCallbackListLock);
  }
  if ( v18 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v18, v17);
    }
    else
    {
      *((_BYTE *)v18 + 10) = 1;
    }
  }
  v19 = (_SLIST_ENTRY *)a7;
  while ( 1 )
  {
    v15 = (__int64 *)*v15;
    v61 = v15;
    if ( v15 == &CallbackListHead )
    {
      goto LABEL_40;
    }
    v20 = (volatile signed __int32 *)(v15 + 2);
    v63 = (_SLIST_ENTRY *)(v15 + 2);
    if ( *((int *)v15 + 4) < 0 )
    {
      goto LABEL_74;
    }
    _InterlockedIncrement(v20);
    _m_prefetchw(&CmpCallbackListLock);
    v21 = CmpCallbackListLock;
    v22 = CmpCallbackListLock - 16;
    if ( CmpCallbackListLock >> 4 <= 1 )
    {
      v22 = 0LL;
    }
    if ( (CmpCallbackListLock & 2) != 0
      || v21 != _InterlockedCompareExchange64((volatile signed __int64 *)&CmpCallbackListLock, v22, CmpCallbackListLock) )
    {
      ExfReleasePushLock(&CmpCallbackListLock);
    }
    KeAbPostRelease((ULONG_PTR)&CmpCallbackListLock);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    v56 = 0;
    v58 = 0;
    if ( CmpAllocateCallbackMemoryFromPool )
    {
      goto LABEL_122;
    }
    if ( !CmpAllocateCallbackMemoryFromPerProcLookaside )
    {
      Pool2 = RtlpInterlockedPopEntrySList(&CmpCallbackContextSList);
      if ( Pool2 )
      {
        goto LABEL_21;
      }
LABEL_122:
      Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'icMC');
      goto LABEL_21;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    P = CurrentPrcb->PPLookasideList[10].P;
    ++P->TotalAllocates;
    Pool2 = RtlpInterlockedPopEntrySList(&P->ListHead);
    if ( !Pool2 )
    {
      ++P->AllocateMisses;
      L = CurrentPrcb->PPLookasideList[10].L;
      ++L->TotalAllocates;
      Pool2 = RtlpInterlockedPopEntrySList(&L->ListHead);
      if ( !Pool2 )
      {
        ++L->AllocateMisses;
        Pool2 = (_SLIST_ENTRY *)guard_dispatch_icall_no_overrides((unsigned int)L->Type, L->Size, L->Tag);
      }
    }
    if ( Pool2 )
    {
      LODWORD(Pool2->Next) = CurrentPrcb->Number;
    }
LABEL_21:
    v60 = Pool2;
    if ( !Pool2 )
    {
      break;
    }
    *((_QWORD *)&Pool2[1].Next + 1) = v15;
    Pool2[2].Next = 0LL;
    Pool2[1].Next = *p_SparePtr;
    *p_SparePtr = Pool2 + 1;
    v26 = *(_SLIST_ENTRY ***)(a7 + 8);
    if ( *v26 != (_SLIST_ENTRY *)a7 )
    {
      goto LABEL_23;
    }
    Pool2->Next = (_SLIST_ENTRY *)a7;
    v27 = (_SLIST_ENTRY ***)(&Pool2->Next + 1);
    v64 = &Pool2->Next + 1;
    *((_QWORD *)&Pool2->Next + 1) = v26;
    *v26 = Pool2;
    *(_QWORD *)(a7 + 8) = Pool2;
    CmpCallbackFillObjectContext(a1, a2, v15 + 3);
    if ( a3 && (*((_DWORD *)v15 + 5) & 1) != 0 )
    {
      v28 = a3;
    }
    else
    {
      v28 = a2;
    }
    v11 = guard_dispatch_icall_no_overrides(v15[4], a1, v28);
    v59 = v11;
    if ( a1 == 14 )
    {
      v11 = 0;
      v59 = 0;
    }
    else if ( v11 < 0 )
    {
      Next = Pool2->Next;
      if ( *(&Pool2->Next->Next + 1) != Pool2 || (v30 = *v27, **v27 != Pool2) )
      {
LABEL_23:
        __fastfail(3u);
      }
      *v30 = Next;
      *((_QWORD *)&Next->Next + 1) = v30;
      if ( *p_SparePtr )
      {
        *p_SparePtr = (*p_SparePtr)->Next;
      }
      if ( CmpAllocateCallbackMemoryFromPool )
      {
LABEL_35:
        ExFreePoolWithTag(Pool2, 0);
      }
      else if ( CmpAllocateCallbackMemoryFromPerProcLookaside )
      {
        v49 = KeGetCurrentPrcb();
        v50 = v49->PPLookasideList[10].P;
        ++v50->TotalFrees;
        if ( LOWORD(v50->ListHead.Alignment) < v50->Depth
          || (++v50->FreeMisses,
              v50 = v49->PPLookasideList[10].L,
              ++v50->TotalFrees,
              LOWORD(v50->ListHead.Alignment) < v50->Depth) )
        {
          RtlpInterlockedPushEntrySList(&v50->ListHead, Pool2);
        }
        else
        {
          ++v50->FreeMisses;
          guard_dispatch_icall_no_overrides((__int64)Pool2);
        }
      }
      else
      {
        v54 = CmpCallBackCount * KeNumberProcessors_0;
        if ( (unsigned int)(CmpCallBackCount * KeNumberProcessors_0) > 0x40 )
        {
          v54 = 64;
        }
        if ( LOWORD(CmpCallbackContextSList.Alignment) >= v54 )
        {
          goto LABEL_35;
        }
        RtlpInterlockedPushEntrySList(&CmpCallbackContextSList, Pool2);
      }
      if ( _InterlockedDecrement(v20) == 0x80000000 )
      {
        _InterlockedOr(v55, 0);
        if ( CallbackListDeleteEvent )
        {
          ExfUnblockPushLock((__int64)&CallbackListDeleteEvent, 0LL);
        }
      }
      v7 = 0;
      v57 = 1;
      goto LABEL_40;
    }
    CmpCallbackFetchCallContext(a1, a2, (__int64)Pool2);
    v56 = 1;
    v44 = KeGetCurrentThread();
    --v44->KernelApcDisable;
    v46 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&CmpCallbackListLock, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&CmpCallbackListLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(&CmpCallbackListLock, 0LL, v46, &CmpCallbackListLock);
    }
    if ( v46 )
    {
      if ( (KiAbpGlobalState & 1) == 0 )
      {
        *((_BYTE *)v46 + 10) = 1;
        goto LABEL_74;
      }
      AutoBoost::KiAbpPostAcquire(v46, v45);
      v7 = a4;
    }
    else
    {
LABEL_74:
      v7 = a4;
    }
  }
  if ( _InterlockedDecrement(v20) == 0x80000000 )
  {
    _InterlockedOr(v55, 0);
    if ( CallbackListDeleteEvent )
    {
      ExfUnblockPushLock((__int64)&CallbackListDeleteEvent, 0LL);
    }
  }
  v11 = -1073741670;
  v59 = -1073741670;
  v57 = 1;
  v7 = 0;
LABEL_40:
  if ( v56 )
  {
    _m_prefetchw(&CmpCallbackListLock);
    v31 = CmpCallbackListLock - 16;
    if ( CmpCallbackListLock >> 4 <= 1 )
    {
      v31 = 0LL;
    }
    if ( (CmpCallbackListLock & 2) != 0
      || (v32 = CmpCallbackListLock,
          v32 != _InterlockedCompareExchange64(
                   (volatile signed __int64 *)&CmpCallbackListLock,
                   v31,
                   CmpCallbackListLock)) )
    {
      ExfReleasePushLock(&CmpCallbackListLock);
    }
    KeAbPostRelease((ULONG_PTR)&CmpCallbackListLock);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  }
  v8 = a3;
  v9 = a2;
  v10 = a1;
LABEL_47:
  v33 = 0LL;
  v34 = 0LL;
  if ( !v7 )
  {
    if ( v57 == 1 )
    {
      v35 = 0LL;
      v61 = 0LL;
      v65 = 0LL;
      v66 = 0LL;
      v67 = 0LL;
      v68 = 0LL;
      v34 = (__int64 *)&v65;
      v60 = (_SLIST_ENTRY *)&v65;
      v36 = a5;
      if ( ((a5 - 27) & 0xFFFFFFFD) != 0 )
      {
        *(_QWORD *)&v65 = a6;
      }
      else
      {
        if ( v11 == -1073740541 )
        {
          v33 = *(_QWORD *)v9[9];
        }
        *(_QWORD *)&v65 = v33;
      }
      if ( v11 == -1073740541 )
      {
        v52 = 0;
        if ( ((v10 - 26) & 0xFFFFFFFD) == 0 )
        {
          v52 = *((_DWORD *)v8 + 3);
        }
      }
      else
      {
        v52 = v11;
      }
      DWORD2(v65) = v52;
      DWORD2(v66) = v52;
      *(_QWORD *)&v66 = v9;
      if ( v8 )
      {
        v35 = (__int64 *)v70;
        v61 = (__int64 *)v70;
        *(_QWORD *)&v70[0] = &v65;
        *((_QWORD *)&v70[0] + 1) = v8;
      }
    }
    else
    {
      v34 = v9;
      v60 = (_SLIST_ENTRY *)v9;
      v35 = v8;
      v61 = v8;
      v36 = v10;
    }
    while ( v19->Next != v19 )
    {
      v37 = (_SLIST_ENTRY *)*((_QWORD *)&v19->Next + 1);
      v63 = v37;
      if ( v37->Next != v19 )
      {
        goto LABEL_23;
      }
      v38 = (_SLIST_ENTRY **)*((_QWORD *)&v37->Next + 1);
      if ( *v38 != v37 )
      {
        goto LABEL_23;
      }
      *((_QWORD *)&v19->Next + 1) = v38;
      *v38 = v19;
      v39 = (char *)*((_QWORD *)&v37[1].Next + 1);
      v62 = (unsigned __int8 *)v39;
      v64 = (_SLIST_ENTRY **)v39;
      v34[4] = (__int64)v37[2].Next;
      CmpCallbackFillObjectContext(v36, v34, (_QWORD *)v39 + 3);
      if ( a3 && (*((_DWORD *)v39 + 5) & 1) != 0 )
      {
        v40 = v35;
      }
      else
      {
        v40 = v34;
      }
      v41 = guard_dispatch_icall_no_overrides(*((_QWORD *)v39 + 4), v36, v40);
      v59 = v41;
      v42 = (PVOID *)v69[1].WaitBlock[0].SparePtr;
      if ( v42 )
      {
        v69[1].WaitBlock[0].SparePtr = *v42;
      }
      if ( CmpAllocateCallbackMemoryFromPool )
      {
LABEL_59:
        ExFreePoolWithTag(v37, 0);
      }
      else if ( CmpAllocateCallbackMemoryFromPerProcLookaside )
      {
        v47 = KeGetCurrentPrcb();
        v48 = v47->PPLookasideList[10].P;
        ++v48->TotalFrees;
        if ( LOWORD(v48->ListHead.Alignment) < v48->Depth
          || (++v48->FreeMisses,
              v48 = v47->PPLookasideList[10].L,
              ++v48->TotalFrees,
              LOWORD(v48->ListHead.Alignment) < v48->Depth) )
        {
          RtlpInterlockedPushEntrySList(&v48->ListHead, v37);
        }
        else
        {
          ++v48->FreeMisses;
          guard_dispatch_icall_no_overrides((__int64)v37);
        }
      }
      else
      {
        v53 = CmpCallBackCount * KeNumberProcessors_0;
        if ( (unsigned int)(CmpCallBackCount * KeNumberProcessors_0) > 0x40 )
        {
          v53 = 64;
        }
        if ( LOWORD(CmpCallbackContextSList.Alignment) >= v53 )
        {
          goto LABEL_59;
        }
        RtlpInterlockedPushEntrySList(&CmpCallbackContextSList, v37);
      }
      if ( _InterlockedDecrement((volatile signed __int32 *)v39 + 4) == 0x80000000 )
      {
        _InterlockedOr(v55, 0);
        if ( CallbackListDeleteEvent )
        {
          ExfUnblockPushLock((__int64)&CallbackListDeleteEvent, 0LL);
        }
      }
      if ( v41 == -1073740541 )
      {
        *((_DWORD *)v34 + 2) = *((_DWORD *)v34 + 6);
      }
      v11 = 0;
      v59 = 0;
      continue;
    }
  }
  if ( v57 == 1 )
  {
    if ( v34 )
    {
      v11 = *((_DWORD *)v34 + 6);
      if ( v11 >= 0 )
      {
        return (unsigned int)-1073740541;
      }
    }
  }
  return (unsigned int)v11;
}
