/*
 * XREFs of PnpQueuePendingSurpriseRemoval
 * Callers:
 *     PiEventRemovalPostSurpriseRemove
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IopAllocateRelationList
 *     IopCheckIfMergeRequired
 *     IopFreeRelationList
 *     IopIsDescendantNode
 *     IopMergeRelationLists
 *     KeDelayExecutionThread
 *     KeLeaveCriticalRegion
 *     PnpAcquireDependencyRelationsLock
 *     PnpReleaseDependencyRelationsLock
 */

void __fastcall PnpQueuePendingSurpriseRemoval(void *a1, int ***a2, int a3, int a4)
{
  int **v4; // rbp
  PVOID *Pool2; // rbx
  struct _KTHREAD *CurrentThread; // rax
  PVOID v7; // r14
  int **v8; // rdi
  PVOID *v9; // rsi
  __int64 *v10; // r15
  _QWORD *v11; // rax
  PVOID *v12; // r14
  PVOID *v13; // r13
  PVOID *v14; // r12
  PVOID **v15; // rax
  __int64 v16; // rbp
  int *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rsi
  _QWORD *v21; // rcx
  void **v22; // rax
  int **RelationList; // rax
  LARGE_INTEGER Interval; // [rsp+78h] [rbp+10h] BYREF
  int v26; // [rsp+80h] [rbp+18h]
  int v27; // [rsp+88h] [rbp+20h]

  v27 = a4;
  v26 = a3;
  v4 = *a2;
  Pool2 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v7 = a1;
  *a2 = 0LL;
  v8 = v4;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&IopSurpriseRemoveListLock, 1u);
  PnpAcquireDependencyRelationsLock(1);
  v9 = (PVOID *)IopPendingSurpriseRemovals;
  while ( v9 != &IopPendingSurpriseRemovals )
  {
    v10 = (__int64 *)(v9 + 8);
    v11 = v9[8];
    if ( v9[7] == v7 )
    {
      Pool2 = v9;
      v8 = (int **)v9[8];
      break;
    }
    v12 = v9;
    v13 = v9;
    v14 = v9;
    v9 = (PVOID *)*v9;
    if ( IopCheckIfMergeRequired(v11, v8) )
    {
      if ( v8 == v4 )
      {
        RelationList = (int **)IopAllocateRelationList(3);
        v8 = RelationList;
        if ( !RelationList )
        {
          v8 = v4;
          PnpReleaseDependencyRelationsLock();
          goto LABEL_7;
        }
        Pool2 = v12;
        IopMergeRelationLists((__int64)RelationList, (__int64)v4, 0);
      }
      IopMergeRelationLists((__int64)v8, *v10, 1);
      IopFreeRelationList((_QWORD *)*v10);
      if ( Pool2 == v12 )
      {
        Pool2[8] = 0LL;
      }
      else
      {
        v21 = *v14;
        if ( *((PVOID **)*v14 + 1) != v12 )
        {
          goto LABEL_9;
        }
        v22 = (void **)v13[1];
        if ( *v22 != v12 )
        {
          goto LABEL_9;
        }
        *v22 = v21;
        v21[1] = v22;
        ExFreePoolWithTag(v12, 0);
      }
    }
    v7 = a1;
  }
  PnpReleaseDependencyRelationsLock();
  if ( v4 != v8 )
  {
    IopFreeRelationList(v4);
    goto LABEL_11;
  }
LABEL_7:
  while ( 1 )
  {
    Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'TpnP');
    if ( Pool2 )
    {
      break;
    }
    Interval.QuadPart = -10000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  v15 = (PVOID **)qword_140F85618;
  if ( *(PVOID **)qword_140F85618 != &IopPendingSurpriseRemovals )
  {
LABEL_9:
    __fastfail(3u);
  }
  *Pool2 = &IopPendingSurpriseRemovals;
  Pool2[1] = v15;
  *v15 = Pool2;
  qword_140F85618 = (__int64)Pool2;
LABEL_11:
  v16 = 0LL;
  while ( 1 )
  {
    v17 = *v8;
    if ( (unsigned int)v16 >= **v8 || !v17 )
    {
      break;
    }
    _mm_lfence();
    v18 = 3 * v16;
    v16 = (unsigned int)(v16 + 1);
    v19 = *(_QWORD *)&v17[2 * v18 + 4];
    if ( v19 )
    {
      v20 = *(_QWORD *)(*(_QWORD *)(v19 + 312) + 40LL);
    }
    else
    {
      v20 = 0LL;
    }
    if ( (*(_BYTE *)(v20 + 648) & 1) != 0 && IopIsDescendantNode(v8, v19) )
    {
      *(_QWORD *)(v20 + 648) &= ~1uLL;
      --*(_DWORD *)(*(_QWORD *)(v20 + 648) + 656LL);
    }
  }
  Pool2[7] = a1;
  *((_DWORD *)Pool2 + 21) = v26;
  *((_DWORD *)Pool2 + 27) = v27;
  *((_BYTE *)Pool2 + 88) = 0;
  Pool2[8] = v8;
  *((_BYTE *)Pool2 + 104) = 0;
  ExReleaseResourceLite(&IopSurpriseRemoveListLock);
  KeLeaveCriticalRegion();
}
