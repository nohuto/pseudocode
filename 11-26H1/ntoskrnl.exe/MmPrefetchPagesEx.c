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

__int64 __fastcall MmPrefetchPagesEx(unsigned int a1, __int64 a2, unsigned __int64 *a3)
{
  struct _KTHREAD *CurrentThread; // r13
  int CurrentProcessorColor; // eax
  char **PoolMm; // r14
  struct _KTHREAD *v8; // rax
  struct _KLOCK_ENTRIES *v9; // r9
  struct _KTHREAD *v10; // rsi
  int *v11; // r12
  void *v12; // rdx
  __int64 v13; // r8
  unsigned int v14; // edi
  int v15; // ebx
  __int64 v16; // rsi
  int List; // eax
  int v18; // eax
  __int64 k; // rbx
  char *v20; // rcx
  int v22; // eax
  int *v23; // rax
  __int64 i; // rsi
  char *v25; // rax
  int v26; // eax
  __int64 v27; // rcx
  __int64 j; // rsi
  char *v29; // rcx
  _SLIST_ENTRY **v30; // rax
  _SLIST_ENTRY *v31; // rcx
  _SLIST_ENTRY *Next; // rdx
  AutoBoost *v33; // [rsp+28h] [rbp-60h]
  _QWORD v34[11]; // [rsp+30h] [rbp-58h] BYREF
  struct _KTHREAD *v37; // [rsp+A8h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  if ( a1 > 0x1FFFFFFF )
  {
    return (unsigned int)-1073741585;
  }
  CurrentProcessorColor = MmGetCurrentProcessorColor();
  PoolMm = (char **)ExAllocatePoolMm(64LL, 8LL * a1, 1817341261LL, CurrentProcessorColor | 0x80000000);
  if ( !PoolMm )
  {
    return (unsigned int)-1073741670;
  }
  v8 = (struct _KTHREAD *)MiGetInPageAutoBoostLock();
  v37 = v8;
  v10 = v8;
  if ( v8 )
  {
    v11 = 0LL;
    v33 = (AutoBoost *)KeAbPreAcquire((__int64)v8, 0LL, 0LL, v9);
    if ( v33 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v33, v12);
      }
      else
      {
        *((_BYTE *)v33 + 10) = 1;
      }
    }
    if ( (dword_140E36988 & 1) != 0 )
    {
      v22 = MmGetCurrentProcessorColor();
      v23 = (int *)ExAllocatePoolMm(66LL, 4104LL, 1818782029LL, v22 | 0x80000000);
      v11 = v23;
      if ( !v23 )
      {
        LOBYTE(v15) = 0;
        v14 = -1073741670;
LABEL_17:
        if ( v33 )
        {
          KeAbPostReleaseEx(v10, (unsigned __int64)v33);
        }
        MiDereferenceInPageAutoBoostLock((volatile signed __int64 *)&v10->Header.Lock);
        if ( (v15 & 2) != 0 )
        {
          KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
        }
        if ( (v15 & 4) != 0 )
        {
          --BYTE6(CurrentThread[1].Queue);
        }
        goto LABEL_23;
      }
      MiInitializePageHeatList((__int64)v23, 1, 1, 511);
    }
    v14 = 0;
    --CurrentThread->KernelApcDisable;
    v34[3] = v10;
    v15 = 2;
    v16 = 0LL;
    v34[0] = 0LL;
    v34[1] = a3;
    for ( v34[2] = v11; (unsigned int)v16 < a1; v16 = (unsigned int)(v16 + 1) )
    {
      v34[0] = *(_QWORD *)(a2 + 8 * v16);
      List = MiPfPrepareReadList((__int64)v34, &PoolMm[v16]);
      if ( List < 0 )
      {
        v14 = List;
      }
      else
      {
        v18 = v15 | 1;
        if ( !PoolMm[v16] )
        {
          v18 = v15;
        }
        v15 = v18;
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
    if ( (v15 & 1) != 0 )
    {
      ++BYTE6(CurrentThread[1].Queue);
      LOBYTE(v15) = v15 & 0xFA | 4;
      v14 = 0;
      for ( i = 0LL; (unsigned int)i < a1; i = (unsigned int)(i + 1) )
      {
        v25 = PoolMm[i];
        if ( v25 )
        {
          *((_DWORD *)v25 + 52) = 0;
          v26 = MiPfPutPagesInTransition((__int64)PoolMm[i], a3, 0, (volatile signed __int64 *)&v37->Header.Lock);
          if ( v26 < 0 )
          {
            v14 = v26;
            do
            {
              if ( PoolMm[i] )
              {
                while ( 1 )
                {
                  v30 = (_SLIST_ENTRY **)(PoolMm[i] + 224);
                  v31 = *v30;
                  if ( *v30 == (_SLIST_ENTRY *)v30 )
                  {
                    break;
                  }
                  if ( *((_SLIST_ENTRY ***)&v31->Next + 1) != v30 || (Next = v31->Next, *(&v31->Next->Next + 1) != v31) )
                  {
                    __fastfail(3u);
                  }
                  *v30 = Next;
                  *((_QWORD *)&Next->Next + 1) = v30;
                  MiFreeInPageSupportBlock(v31);
                }
                MiReleaseReadListResources((__int64)PoolMm[i]);
                ExFreePoolWithTag(PoolMm[i], 0);
                PoolMm[i] = 0LL;
              }
              i = (unsigned int)(i + 1);
            }
            while ( (unsigned int)i < a1 );
            break;
          }
          v27 = (__int64)PoolMm[i];
          if ( *(_QWORD *)(v27 + 224) == v27 + 224 )
          {
            MiReleaseReadListResources(v27);
            ExFreePoolWithTag(PoolMm[i], 0);
            PoolMm[i] = 0LL;
          }
          else
          {
            LOBYTE(v15) = v15 | 1;
            MiPfExecuteReadList(v27, 0, 0xFFFFFFFF, 0LL);
          }
        }
      }
      if ( (v15 & 1) != 0 )
      {
        v14 = 0;
        for ( j = 0LL; (unsigned int)j < a1; j = (unsigned int)(j + 1) )
        {
          v29 = PoolMm[j];
          if ( v29 )
          {
            MiPfCompletePrefetchIos((ULONG_PTR *)v29 + 28, 0LL, 0LL);
            MiReleaseReadListResources((__int64)PoolMm[j]);
          }
        }
      }
    }
    v10 = v37;
    goto LABEL_17;
  }
  v14 = -1073741670;
LABEL_23:
  for ( k = 0LL; (unsigned int)k < a1; k = (unsigned int)(k + 1) )
  {
    v20 = PoolMm[k];
    if ( v20 )
    {
      ExFreePoolWithTag(v20, 0);
    }
  }
  ExFreePoolWithTag(PoolMm, 0);
  return v14;
}
