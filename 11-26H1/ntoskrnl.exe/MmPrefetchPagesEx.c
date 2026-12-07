/*
 * XREFs of MmPrefetchPagesEx
 * Callers:
 *     MmPrefetchPages
 *     PfpPrefetchFiles
 *     PfpPrefetchFilesTrickle
 *     PfSnPrefetchSections
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KiLeaveCriticalRegionUnsafe
 *     MiDereferenceInPageAutoBoostLock
 *     MiFreeInPageSupportBlock
 *     MiGetInPageAutoBoostLock
 *     MiInitializePageHeatList
 *     MiIssuePageHeatList
 *     MiPfCompletePrefetchIos
 *     MiPfExecuteReadList
 *     MiPfPrepareReadList
 *     MiPfPutPagesInTransition
 *     MiReleaseReadListResources
 *     MmGetCurrentProcessorColor
 */

__int64 __fastcall MmPrefetchPagesEx(__int64 a1, __int64 a2, unsigned __int64 *a3)
{
  struct _KTHREAD *CurrentThread; // r13
  unsigned int v5; // ebp
  int CurrentProcessorColor; // eax
  char **PoolMm; // r14
  struct _KTHREAD *v8; // rax
  struct _KLOCK_ENTRIES *v9; // r9
  struct _KTHREAD *v10; // rsi
  int *v11; // r12
  void *v12; // rdx
  __int64 v13; // r8
  AutoBoost *v14; // rcx
  unsigned int v15; // edi
  int v16; // ebx
  __int64 v17; // rsi
  int List; // eax
  int v19; // eax
  __int64 k; // rbx
  char *v21; // rcx
  int v23; // eax
  int *v24; // rax
  __int64 i; // rsi
  char *v26; // rax
  int v27; // eax
  __int64 v28; // rcx
  __int64 j; // rsi
  char *v30; // rcx
  _SLIST_ENTRY **v31; // rax
  _SLIST_ENTRY *v32; // rcx
  _SLIST_ENTRY *Next; // rdx
  AutoBoost *v34; // [rsp+28h] [rbp-60h]
  _QWORD v35[11]; // [rsp+30h] [rbp-58h] BYREF
  struct _KTHREAD *v38; // [rsp+A8h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  v5 = a1;
  if ( (unsigned int)a1 > 0x1FFFFFFF )
  {
    return (unsigned int)-1073741585;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
  PoolMm = (char **)ExAllocatePoolMm(64LL, 8LL * v5, 1817341261LL, CurrentProcessorColor | 0x80000000);
  if ( !PoolMm )
  {
    return (unsigned int)-1073741670;
  }
  v8 = (struct _KTHREAD *)MiGetInPageAutoBoostLock();
  v38 = v8;
  v10 = v8;
  if ( v8 )
  {
    v11 = 0LL;
    v34 = (AutoBoost *)KeAbPreAcquire((__int64)v8, 0LL, 0LL, v9);
    v14 = v34;
    if ( v34 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v34, v12);
      }
      else
      {
        *((_BYTE *)v34 + 10) = 1;
      }
    }
    if ( (dword_140E36988 & 1) != 0 )
    {
      v23 = MmGetCurrentProcessorColor(v14);
      v24 = (int *)ExAllocatePoolMm(66LL, 4104LL, 1818782029LL, v23 | 0x80000000);
      v11 = v24;
      if ( !v24 )
      {
        LOBYTE(v16) = 0;
        v15 = -1073741670;
LABEL_17:
        if ( v34 )
        {
          KeAbPostReleaseEx(v10, (unsigned __int64)v34);
        }
        MiDereferenceInPageAutoBoostLock((volatile signed __int64 *)&v10->Header.Lock);
        if ( (v16 & 2) != 0 )
        {
          KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
        }
        if ( (v16 & 4) != 0 )
        {
          --BYTE6(CurrentThread[1].Queue);
        }
        goto LABEL_23;
      }
      MiInitializePageHeatList((__int64)v24, 1, 1, 511);
    }
    v15 = 0;
    --CurrentThread->KernelApcDisable;
    v35[3] = v10;
    v16 = 2;
    v17 = 0LL;
    v35[0] = 0LL;
    v35[1] = a3;
    for ( v35[2] = v11; (unsigned int)v17 < v5; v17 = (unsigned int)(v17 + 1) )
    {
      v35[0] = *(_QWORD *)(a2 + 8 * v17);
      List = MiPfPrepareReadList((__int64)v35, &PoolMm[v17]);
      if ( List < 0 )
      {
        v15 = List;
      }
      else
      {
        v19 = v16 | 1;
        if ( !PoolMm[v17] )
        {
          v19 = v16;
        }
        v16 = v19;
      }
    }
    if ( v11 )
    {
      if ( v11[1] )
      {
        MiIssuePageHeatList(v11, (__int64)v12, v13);
      }
      ExFreePoolWithTag(v11, 0);
    }
    if ( (v16 & 1) != 0 )
    {
      ++BYTE6(CurrentThread[1].Queue);
      LOBYTE(v16) = v16 & 0xFA | 4;
      v15 = 0;
      for ( i = 0LL; (unsigned int)i < v5; i = (unsigned int)(i + 1) )
      {
        v26 = PoolMm[i];
        if ( v26 )
        {
          *((_DWORD *)v26 + 52) = 0;
          v27 = MiPfPutPagesInTransition((__int64)PoolMm[i], a3, 0, (volatile signed __int64 *)&v38->Header.Lock);
          if ( v27 < 0 )
          {
            v15 = v27;
            do
            {
              if ( PoolMm[i] )
              {
                while ( 1 )
                {
                  v31 = (_SLIST_ENTRY **)(PoolMm[i] + 224);
                  v32 = *v31;
                  if ( *v31 == (_SLIST_ENTRY *)v31 )
                  {
                    break;
                  }
                  if ( *((_SLIST_ENTRY ***)&v32->Next + 1) != v31 || (Next = v32->Next, *(&v32->Next->Next + 1) != v32) )
                  {
                    __fastfail(3u);
                  }
                  *v31 = Next;
                  *((_QWORD *)&Next->Next + 1) = v31;
                  MiFreeInPageSupportBlock(v32);
                }
                MiReleaseReadListResources((__int64)PoolMm[i]);
                ExFreePoolWithTag(PoolMm[i], 0);
                PoolMm[i] = 0LL;
              }
              i = (unsigned int)(i + 1);
            }
            while ( (unsigned int)i < v5 );
            break;
          }
          v28 = (__int64)PoolMm[i];
          if ( *(_QWORD *)(v28 + 224) == v28 + 224 )
          {
            MiReleaseReadListResources(v28);
            ExFreePoolWithTag(PoolMm[i], 0);
            PoolMm[i] = 0LL;
          }
          else
          {
            LOBYTE(v16) = v16 | 1;
            MiPfExecuteReadList(v28, 0, 0xFFFFFFFF, 0LL);
          }
        }
      }
      if ( (v16 & 1) != 0 )
      {
        v15 = 0;
        for ( j = 0LL; (unsigned int)j < v5; j = (unsigned int)(j + 1) )
        {
          v30 = PoolMm[j];
          if ( v30 )
          {
            MiPfCompletePrefetchIos((ULONG_PTR *)v30 + 28, 0LL, 0LL);
            MiReleaseReadListResources((__int64)PoolMm[j]);
          }
        }
      }
    }
    v10 = v38;
    goto LABEL_17;
  }
  v15 = -1073741670;
LABEL_23:
  for ( k = 0LL; (unsigned int)k < v5; k = (unsigned int)(k + 1) )
  {
    v21 = PoolMm[k];
    if ( v21 )
    {
      ExFreePoolWithTag(v21, 0);
    }
  }
  ExFreePoolWithTag(PoolMm, 0);
  return v15;
}
