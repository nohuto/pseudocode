/*
 * XREFs of ?RequestNewBudget@VIDMM_GLOBAL@@QEAAX_N@Z
 * Callers:
 *     ?ChangeVideoMemoryReservation@VIDMM_PROCESS@@QEAAJKKW4_D3DKMT_MEMORY_SEGMENT_GROUP@@_K@Z
 *     ?CheckBudgetRefreshConditionOnProcessMemoryChange@VIDMM_PROCESS_ADAPTER_INFO@@QEAAXXZ
 *     ?DestroyAdapterInfo@VIDMM_PROCESS@@QEAAXK@Z
 *     ?InitializeProcessAdapterInfo@VIDMM_PROCESS@@IEAAPEAUVIDMM_PROCESS_ADAPTER_INFO@@PEAVVIDMM_GLOBAL@@@Z
 *     ?NotifyProcessStatusChange@VIDMM_GLOBAL@@QEAAXXZ
 *     ?SetMemoryBudgetOverride@VIDMM_PROCESS@@QEAAXK_K0@Z
 *     ?SetMemoryBudgetTarget@VIDMM_GLOBAL@@QEAAXKK@Z
 *     ?UpdateAllocationPriority@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@K@Z
 *     UpdateProcessStatusBudgetingInfo
 *     VidMmWorkerThreadProc
 * Callees:
 *     <none>
 */

void __fastcall VIDMM_GLOBAL::RequestNewBudget(VIDMM_GLOBAL *this, char a2)
{
  unsigned int v3; // r14d
  __int64 v4; // rbp
  __int64 v5; // rax
  __int64 v6; // rbx
  _BYTE *v7; // r10
  _BYTE *v8; // r11
  _QWORD *v9; // rax
  _QWORD *j; // rdx
  _QWORD **v11; // rcx
  _QWORD *v12; // rax
  _QWORD *i; // rcx
  struct _RTL_BALANCED_NODE *v14; // rcx
  _QWORD *k; // rax
  _QWORD **v16; // rdx
  _QWORD *v17; // rcx
  _QWORD *m; // rdx

  if ( a2 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)&VIDMM_PARTITION::_PartitionLock, 0);
    v3 = *((_DWORD *)this + 1738);
    v4 = 0LL;
    if ( v3 )
    {
      while ( 2 )
      {
        v5 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8 * v4);
        v6 = 0LL;
        v7 = (_BYTE *)(v5 + 816);
        v8 = (_BYTE *)(v5 + 648);
        do
        {
          if ( (*v8 & 1) != 0 )
          {
            if ( g_Feature_IntelligentCarveout )
            {
              v9 = (_QWORD *)VIDMM_RESOURCE_POOL::_ResourcePoolTree;
              j = 0LL;
              if ( VIDMM_RESOURCE_POOL::_ResourcePoolTree )
              {
                do
                {
                  j = v9;
                  v9 = (_QWORD *)*v9;
                }
                while ( v9 );
              }
              if ( j )
              {
                while ( !*(_BYTE *)(*(_QWORD *)(j[4] + 384LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL) + 24)
                                  + 344LL * (unsigned int)v4
                                  + 136) )
                {
                  v11 = (_QWORD **)j[1];
                  v12 = j;
                  if ( v11 )
                  {
                    j = (_QWORD *)j[1];
                    for ( i = *v11; i; i = (_QWORD *)*i )
                    {
                      j = i;
                    }
                  }
                  else
                  {
                    for ( j = (_QWORD *)(j[2] & 0xFFFFFFFFFFFFFFFCuLL); j; j = (_QWORD *)(j[2] & 0xFFFFFFFFFFFFFFFCuLL) )
                    {
                      if ( (_QWORD *)*j == v12 )
                      {
                        break;
                      }
                      v12 = j;
                    }
                  }
                  if ( !j )
                  {
                    goto LABEL_33;
                  }
                }
LABEL_36:
                ExReleasePushLockSharedEx((PULONG_PTR)&VIDMM_PARTITION::_PartitionLock, 0);
                KeLeaveCriticalRegion();
                goto LABEL_37;
              }
            }
            else
            {
              v14 = VIDMM_PARTITION::_PartitionTree;
              for ( k = 0LL; v14; v14 = v14->Children[0] )
              {
                k = v14->Children;
              }
              if ( k )
              {
                while ( !*(_BYTE *)(*(_QWORD *)(k[5] + 384LL * *(unsigned int *)(*((_QWORD *)this + 3) + 240LL) + 24)
                                  + 344LL * (unsigned int)v4
                                  + 136) )
                {
                  v16 = (_QWORD **)k[1];
                  v17 = k;
                  if ( v16 )
                  {
                    k = (_QWORD *)k[1];
                    for ( m = *v16; m; m = (_QWORD *)*m )
                    {
                      k = m;
                    }
                  }
                  else
                  {
                    for ( k = (_QWORD *)(k[2] & 0xFFFFFFFFFFFFFFFCuLL); k; k = (_QWORD *)(k[2] & 0xFFFFFFFFFFFFFFFCuLL) )
                    {
                      if ( (_QWORD *)*k == v17 )
                      {
                        break;
                      }
                      v17 = k;
                    }
                  }
                  if ( !k )
                  {
                    goto LABEL_33;
                  }
                }
                goto LABEL_36;
              }
            }
          }
          else if ( *v7 )
          {
            goto LABEL_36;
          }
LABEL_33:
          ++v6;
          v8 += 24;
          v7 += 344;
        }
        while ( v6 < 2 );
        v4 = (unsigned int)(v4 + 1);
        if ( (unsigned int)v4 < v3 )
        {
          continue;
        }
        break;
      }
    }
    ExReleasePushLockSharedEx((PULONG_PTR)&VIDMM_PARTITION::_PartitionLock, 0);
    KeLeaveCriticalRegion();
  }
  else
  {
LABEL_37:
    _InterlockedIncrement64((volatile signed __int64 *)this + 5641);
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(*(_QWORD *)this + 8LL) )
    {
      KeSetEvent(*(PRKEVENT *)(*(_QWORD *)this + 24LL), 0, 0);
    }
  }
}
