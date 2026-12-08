/*
 * XREFs of PiQueryPowerRelations
 * Callers:
 *     PipProcessRebuildPowerRelationsQueue
 *     PnpDeviceActionWorker
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IoAddTriageDumpDataBlock
 *     IopSynchronousCall
 *     KeLeaveCriticalRegion
 *     KeRevertToUserGroupAffinityThread
 *     memset_0
 *     ObfDereferenceObject
 *     PiPnpRtlPdoRaiseNtPlugPlayPropertyChangeEvent
 *     PiQueryPowerDependencyRelations
 *     PiValidatePowerRelations
 *     PnpAcquirePowerRelationsQueueLock
 *     PnpReleasePowerRelationsQueueLock
 *     PnpSetDeviceAffinityThread
 */

__int64 __fastcall PiQueryPowerRelations(__int64 a1, char a2)
{
  int v4; // edi
  struct _DEVICE_OBJECT *v5; // rdi
  int v6; // ebx
  __int64 v7; // r12
  _QWORD *v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // rdx
  void *v13; // rcx
  SIZE_T v14; // r9
  unsigned int *v15; // r8
  unsigned int i; // r15d
  __int64 v17; // rax
  __int64 v18; // r14
  __int64 *Pool2; // rax
  __int64 *v20; // rbx
  __int64 **v21; // rax
  _QWORD *v22; // rcx
  __int64 v23; // rcx
  SIZE_T v24; // r9
  __int64 v25; // rcx
  _WORD *v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r8
  SIZE_T v29; // r9
  __int64 v30; // rax
  __int64 v31; // rdi
  _WORD *v32; // rsi
  __int64 v33; // rcx
  __int64 v34; // r8
  SIZE_T v35; // r9
  __int64 v36; // r8
  SIZE_T v37; // r9
  __int64 v38; // rax
  __int64 v39; // rcx
  SIZE_T v40; // r9
  _QWORD *v41; // rdx
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rcx
  SIZE_T v47; // r9
  _QWORD *v48; // rdx
  __int64 v49; // r8
  __int64 v50; // rcx
  int PowerDependencyRelations; // eax
  PVOID *v52; // rax
  unsigned int j; // ebx
  struct _KTHREAD *CurrentThread; // rax
  __int64 v55; // r8
  SIZE_T v56; // r9
  int v57; // edx
  PVOID P; // [rsp+30h] [rbp-59h] BYREF
  __int16 v59; // [rsp+38h] [rbp-51h] BYREF
  int v60; // [rsp+40h] [rbp-49h]
  _GROUP_AFFINITY PreviousAffinity; // [rsp+80h] [rbp-9h] BYREF

  P = 0LL;
  if ( !*(_QWORD *)(a1 + 16) )
  {
    return 3221225865LL;
  }
  v4 = 0;
  if ( !a2 )
  {
    v5 = *(struct _DEVICE_OBJECT **)(a1 + 32);
    memset_0(&v59, 0, 0x48uLL);
    v59 = 1819;
    v60 = 2;
    PreviousAffinity = 0LL;
    v6 = PnpSetDeviceAffinityThread(v5, &PreviousAffinity);
    v4 = IopSynchronousCall(v5, (__int64)&v59, STATUS_NOT_SUPPORTED, 0LL, &P);
    if ( v6 )
    {
      KeRevertToUserGroupAffinityThread(&PreviousAffinity);
    }
    if ( v4 >= 0 )
    {
      PnpAcquirePowerRelationsQueueLock();
      v7 = a1 + 192;
      v8 = *(_QWORD **)(a1 + 192);
      while ( v8 != (_QWORD *)v7 )
      {
        v9 = (_QWORD *)*v8;
        if ( *(_QWORD **)(*v8 + 8LL) != v8
          || (v10 = (_QWORD *)v8[1], (_QWORD *)*v10 != v8)
          || (*v10 = v9, v9[1] = v10, v11 = v8[3], *(_QWORD **)(v11 + 8) != v8 + 3)
          || (v12 = (_QWORD *)v8[4], (_QWORD *)*v12 != v8 + 3) )
        {
LABEL_28:
          __fastfail(3u);
        }
        *v12 = v11;
        v13 = v8;
        *(_QWORD *)(v11 + 8) = v12;
        v8 = v9;
        ExFreePoolWithTag(v13, 'rwPD');
      }
      PnpReleasePowerRelationsQueueLock();
      v15 = (unsigned int *)P;
      if ( P && *(_DWORD *)P )
      {
        for ( i = 0; i < *v15; ++i )
        {
          v17 = *(_QWORD *)&v15[2 * i + 2];
          if ( !v17 )
          {
            goto LABEL_75;
          }
          v18 = *(_QWORD *)(*(_QWORD *)(v17 + 312) + 40LL);
          if ( !v18 || (*(_DWORD *)(v18 + 396) & 0x20000) != 0 )
          {
            _mm_lfence();
            v23 = *((_QWORD *)P + i + 1);
            IoAddTriageDumpDataBlock(v23, (PVOID)*(unsigned __int16 *)(v23 + 2), (__int64)v15, v14);
            v15 = (unsigned int *)P;
            v25 = *(_QWORD *)(*((_QWORD *)P + i + 1) + 8LL);
            if ( v25 )
            {
              _mm_lfence();
              IoAddTriageDumpDataBlock(v25, (PVOID)(unsigned int)*(__int16 *)(v25 + 2), (__int64)P, v24);
              v15 = (unsigned int *)P;
              v26 = (_WORD *)(*(_QWORD *)(*((_QWORD *)P + i + 1) + 8LL) + 56LL);
              if ( *v26 )
              {
                _mm_lfence();
                IoAddTriageDumpDataBlock((__int64)v26, (PVOID)2, (__int64)P, v24);
                v27 = *(_QWORD *)(*((_QWORD *)P + i + 1) + 8LL);
                IoAddTriageDumpDataBlock(*(_QWORD *)(v27 + 64), (PVOID)*(unsigned __int16 *)(v27 + 56), v28, v29);
                v15 = (unsigned int *)P;
              }
            }
            if ( *(_QWORD *)&v15[2 * i + 2] )
            {
              _mm_lfence();
              v15 = (unsigned int *)P;
              v30 = *((_QWORD *)P + i + 1);
              if ( *(_QWORD *)(*(_QWORD *)(v30 + 312) + 40LL) )
              {
                if ( v30 )
                {
                  _mm_lfence();
                  v15 = (unsigned int *)P;
                  v31 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)P + i + 1) + 312LL) + 40LL);
                }
                else
                {
                  v31 = 0LL;
                }
                v32 = (_WORD *)(v31 + 40);
                if ( *(_QWORD *)&v15[2 * i + 2] )
                {
                  _mm_lfence();
                  v33 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)P + i + 1) + 312LL) + 40LL);
                }
                else
                {
                  v33 = 0LL;
                }
                IoAddTriageDumpDataBlock(v33, (PVOID)0x388, (__int64)v15, v24);
                if ( *v32 )
                {
                  IoAddTriageDumpDataBlock(v31 + 40, (PVOID)2, v34, v35);
                  IoAddTriageDumpDataBlock(*(_QWORD *)(v31 + 48), (PVOID)(unsigned __int16)*v32, v36, v37);
                }
                v15 = (unsigned int *)P;
                if ( *((_QWORD *)P + i + 1) )
                {
                  _mm_lfence();
                  v15 = (unsigned int *)P;
                  v38 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)P + i + 1) + 312LL) + 40LL);
                }
                else
                {
                  v38 = 0LL;
                }
                if ( *(_WORD *)(v38 + 56) )
                {
                  if ( *(_QWORD *)&v15[2 * i + 2] )
                  {
                    _mm_lfence();
                    v39 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)P + i + 1) + 312LL) + 40LL);
                  }
                  else
                  {
                    v39 = 0LL;
                  }
                  IoAddTriageDumpDataBlock(v39 + 56, (PVOID)2, (__int64)v15, v35);
                  v41 = P;
                  if ( *((_QWORD *)P + i + 1) )
                  {
                    _mm_lfence();
                    v41 = P;
                    v42 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)P + i + 1) + 312LL) + 40LL);
                  }
                  else
                  {
                    v42 = 0LL;
                  }
                  if ( v41[i + 1] )
                  {
                    _mm_lfence();
                    v43 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)P + i + 1) + 312LL) + 40LL);
                  }
                  else
                  {
                    v43 = 0LL;
                  }
                  IoAddTriageDumpDataBlock(*(_QWORD *)(v43 + 64), (PVOID)*(unsigned __int16 *)(v42 + 56), v42, v40);
                  v15 = (unsigned int *)P;
                }
                if ( *(_QWORD *)&v15[2 * i + 2] )
                {
                  _mm_lfence();
                  v15 = (unsigned int *)P;
                  v44 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)P + i + 1) + 312LL) + 40LL);
                }
                else
                {
                  v44 = 0LL;
                }
                if ( *(_QWORD *)(v44 + 16) )
                {
                  if ( *(_QWORD *)&v15[2 * i + 2] )
                  {
                    _mm_lfence();
                    v15 = (unsigned int *)P;
                    v45 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)P + i + 1) + 312LL) + 40LL);
                  }
                  else
                  {
                    v45 = 0LL;
                  }
                  if ( *(_WORD *)(*(_QWORD *)(v45 + 16) + 56LL) )
                  {
                    if ( *(_QWORD *)&v15[2 * i + 2] )
                    {
                      _mm_lfence();
                      v46 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)P + i + 1) + 312LL) + 40LL);
                    }
                    else
                    {
                      v46 = 0LL;
                    }
                    IoAddTriageDumpDataBlock(*(_QWORD *)(v46 + 16) + 56LL, (PVOID)2, (__int64)v15, v35);
                    v48 = P;
                    if ( *((_QWORD *)P + i + 1) )
                    {
                      _mm_lfence();
                      v48 = P;
                      v49 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)P + i + 1) + 312LL) + 40LL);
                    }
                    else
                    {
                      v49 = 0LL;
                    }
                    if ( v48[i + 1] )
                    {
                      _mm_lfence();
                      v50 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)P + i + 1) + 312LL) + 40LL);
                    }
                    else
                    {
                      v50 = 0LL;
                    }
                    IoAddTriageDumpDataBlock(
                      *(_QWORD *)(*(_QWORD *)(v50 + 16) + 64LL),
                      (PVOID)*(unsigned __int16 *)(*(_QWORD *)(v49 + 16) + 56LL),
                      v49,
                      v47);
                    v15 = (unsigned int *)P;
                  }
                }
              }
            }
LABEL_75:
            KeBugCheckEx(0xCAu, 2uLL, *(_QWORD *)&v15[2 * i + 2], 0LL, 0LL);
          }
          if ( *(_QWORD *)(v18 + 16) )
          {
            Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'rwPD');
            v20 = Pool2;
            if ( !Pool2 )
            {
              v4 = -1073741670;
              break;
            }
            *((_BYTE *)Pool2 + 48) = 0;
            Pool2[2] = a1 + 160;
            Pool2[5] = v18 + 160;
            PnpAcquirePowerRelationsQueueLock();
            v21 = *(__int64 ***)(a1 + 200);
            if ( *v21 != (__int64 *)v7 )
            {
              goto LABEL_28;
            }
            *v20 = v7;
            v20[1] = (__int64)v21;
            *v21 = v20;
            *(_QWORD *)(a1 + 200) = v20;
            v22 = *(_QWORD **)(v18 + 184);
            if ( *v22 != v18 + 176 )
            {
              goto LABEL_28;
            }
            v20[4] = (__int64)v22;
            v20[3] = v18 + 176;
            *v22 = v20 + 3;
            *(_QWORD *)(v18 + 184) = v20 + 3;
            PnpReleasePowerRelationsQueueLock();
            v15 = (unsigned int *)P;
          }
        }
      }
      else
      {
        v4 = 0;
      }
    }
    else
    {
      P = 0LL;
    }
  }
  PowerDependencyRelations = PiQueryPowerDependencyRelations((__int64 *)a1);
  if ( v4 >= 0 && PowerDependencyRelations < 0 )
  {
    v4 = PowerDependencyRelations;
  }
  PiValidatePowerRelations(a1);
  v52 = (PVOID *)P;
  if ( P )
  {
    for ( j = 0; j < *(_DWORD *)P; ++j )
    {
      ObfDereferenceObject(v52[j + 1]);
      v52 = (PVOID *)P;
    }
    ExFreePoolWithTag(v52, 0);
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
  v57 = *(_DWORD *)(a1 + 300);
  if ( (unsigned int)(v57 - 768) > 2 && (unsigned int)(v57 - 789) > 1 )
  {
    PiPnpRtlPdoRaiseNtPlugPlayPropertyChangeEvent(*(_QWORD *)(a1 + 32), 0x13u, v55, v56);
  }
  ExReleaseResourceLite(&IopDeviceTreeLock);
  KeLeaveCriticalRegion();
  return (unsigned int)v4;
}
