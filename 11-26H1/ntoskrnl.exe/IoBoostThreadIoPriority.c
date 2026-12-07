/*
 * XREFs of IoBoostThreadIoPriority
 * Callers:
 *     ?KiAbpProcessEntry@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbpProcessThreadState@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_STATE@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbProcessThreadLocks@LegacyAutoBoost@@YAXPEAU_KTHREAD@@T_KI_AB_BOOST_STRATEGY@1@PEAU_SINGLE_LIST_ENTRY@@22@Z
 *     CcBoostLowPriorityWorkerThread
 *     ExpApplyPriorityBoost
 *     ExpBoostIoAfterAcquire
 *     FsRtlpDoBoost
 *     FsRtlpWaitForIoAtEof
 *     IoBoostThreadIo
 *     MiModifiedPageWriterExit
 *     MiModifiedWriterDeterminePriority
 *     MiModifiedWriterShouldWrite
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     PspNotifyProcessEffectiveIoLimitChanged
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExDereferenceCallBackBlock
 *     ExFreePoolWithTag
 *     ExReferenceCallBackBlock
 *     KeAcquireQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeReleaseQueuedSpinLock
 *     KeReleaseSpinLock
 *     KxAcquireQueuedSpinLock
 *     memset_0
 *     ObfReferenceObjectWithTag
 */

void __fastcall IoBoostThreadIoPriority(KSPIN_LOCK *Object, int a2, int a3)
{
  char v5; // r14
  __int64 i; // rdi
  _EX_RUNDOWN_REF *v7; // rax
  unsigned int v8; // esi
  unsigned __int16 m; // r14
  __int64 v10; // r12
  unsigned __int16 ii; // di
  __int64 *v12; // r14
  __int64 jj; // rdi
  _EX_RUNDOWN_REF *v14; // rdx
  KIRQL v15; // al
  KIRQL v16; // r13
  __int64 n; // rdi
  __int64 *v18; // rax
  __int64 v19; // rcx
  KIRQL v20; // al
  KSPIN_LOCK *v21; // rdi
  unsigned __int64 v22; // r8
  void *v23; // r12
  unsigned __int16 j; // r14
  volatile __int64 **ArbitraryUserPointer; // rax
  __int64 k; // rdx
  __int64 *Pool2; // rax
  __int64 v28; // rdx
  KIRQL v29; // [rsp+20h] [rbp-E0h]
  char v30; // [rsp+21h] [rbp-DFh]
  void *v32; // [rsp+28h] [rbp-D8h]
  __int64 v33; // [rsp+30h] [rbp-D0h]
  _QWORD v34[10]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v35; // [rsp+90h] [rbp-70h]
  _QWORD v36[8]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v37[16]; // [rsp+E0h] [rbp-20h] BYREF

  memset_0(v36, 0, sizeof(v36));
  memset_0(v37, 0, 0x40uLL);
  if ( a3 >= 0 )
  {
    v5 = 0;
    v15 = KeAcquireSpinLockRaiseToDpc(Object + 195);
    if ( (KSPIN_LOCK *)Object[168] == Object + 168 )
    {
      if ( (a3 & 0x40000000) == 0 )
      {
        KeReleaseSpinLock(Object + 195, v15);
        return;
      }
      v5 = 1;
    }
    KeReleaseSpinLock(Object + 195, v15);
  }
  else
  {
    v5 = 1;
  }
  for ( i = 0LL; i != 8; ++i )
  {
    v7 = ExReferenceCallBackBlock(&IopUpdatePriorityCallbackRoutine[i]);
    v36[i] = v7;
    if ( v7 )
    {
      v37[i] = v7[2].Count;
    }
  }
  v8 = 0;
  if ( v5 == 1 )
  {
    goto LABEL_8;
  }
  v32 = 0LL;
  v20 = KeAcquireSpinLockRaiseToDpc(Object + 195);
  v21 = (KSPIN_LOCK *)Object[168];
  v29 = v20;
  if ( v21 != Object + 168 )
  {
    do
    {
      if ( *((_BYTE *)v21 + 35) <= *((_BYTE *)v21 + 34) )
      {
        v22 = v21[19];
        if ( v22 < (unsigned __int64)&v21[8 * *((char *)v21 + 34) + 22 + *((char *)v21 + 34)] )
        {
          if ( *(_QWORD *)(v22 + 40) )
          {
            v23 = *(void **)(v22 + 40);
            for ( j = 0; j < 8u; ++j )
            {
              v33 = v36[j];
              if ( v33 )
              {
                ArbitraryUserPointer = (volatile __int64 **)KeGetPcr()->NtTib.ArbitraryUserPointer;
                v30 = 0;
                KxAcquireQueuedSpinLock((__int64)(ArbitraryUserPointer + 20), ArbitraryUserPointer[21]);
                for ( k = *(_QWORD *)(*(_QWORD *)(v37[j] + 32LL) + 8LL); k; k = *(_QWORD *)(k + 16) )
                {
                  if ( (void *)k == v23 && (*(_DWORD *)(k + 48) & 0x1000000) != 0 )
                  {
                    v30 = 1;
                    break;
                  }
                }
                KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer
                                                                               + 160));
                if ( v30 == 1 && v32 != v23 )
                {
                  v32 = v23;
                  if ( v8 < 2 )
                  {
                    v28 = 6LL * v8;
                    v34[v28] = v33;
                    LOWORD(v34[v28 + 5]) = j;
                    v34[v28 + 1] = v23;
                    v34[v28 + 2] = Object;
                    LODWORD(v34[v28 + 3]) = a2;
                    v34[v28 + 4] = 0LL;
                  }
                  else
                  {
                    Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'CBoI');
                    if ( !Pool2 )
                    {
                      break;
                    }
                    Pool2[4] = (__int64)v35;
                    v35 = Pool2;
                    *Pool2 = v33;
                    *((_DWORD *)Pool2 + 6) = a2;
                    *((_WORD *)Pool2 + 20) = j;
                    Pool2[1] = (__int64)v23;
                    Pool2[2] = (__int64)Object;
                  }
                  ++v8;
                  ObfReferenceObjectWithTag(v23, 'tlfD');
                  ObfReferenceObjectWithTag(Object, 'tlfD');
                  if ( (*(_DWORD *)(v21 - 2) & 2) != 0 )
                  {
                    ++IoBoostedPagingIrpCount;
                  }
                  else
                  {
                    ++IoBoostedThreadedIrpCount;
                  }
                  break;
                }
              }
            }
          }
        }
      }
      v21 = (KSPIN_LOCK *)*v21;
    }
    while ( v21 != Object + 168 );
    v20 = v29;
  }
  KeReleaseSpinLock(Object + 195, v20);
  if ( !v8 )
  {
LABEL_8:
    for ( m = 0; m < 8u; ++m )
    {
      v10 = v36[m];
      if ( v10 )
      {
        v16 = KeAcquireQueuedSpinLock(0xAuLL);
        for ( n = *(_QWORD *)(*(_QWORD *)(v37[m] + 32LL) + 8LL); n; n = *(_QWORD *)(n + 16) )
        {
          if ( (*(_DWORD *)(n + 48) & 0x1000000) != 0 )
          {
            if ( v8 < 2 )
            {
              v19 = 6LL * v8;
              v34[v19] = v10;
              LOWORD(v34[v19 + 5]) = m;
              v34[v19 + 1] = n;
              v34[v19 + 2] = Object;
              LODWORD(v34[v19 + 3]) = a2;
              v34[v19 + 4] = 0LL;
            }
            else
            {
              v18 = (__int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'CBoI');
              if ( !v18 )
              {
                break;
              }
              v18[4] = (__int64)v35;
              v35 = v18;
              *v18 = v10;
              *((_WORD *)v18 + 20) = m;
              v18[1] = n;
              v18[2] = (__int64)Object;
              *((_DWORD *)v18 + 6) = a2;
            }
            ObfReferenceObjectWithTag((PVOID)n, 'tlfD');
            ObfReferenceObjectWithTag(Object, 'tlfD');
            ++v8;
          }
        }
        KeReleaseQueuedSpinLock(0xAuLL, v16);
      }
    }
    if ( v8 )
    {
      ++IoBlanketBoostCount;
    }
  }
  for ( ii = 0; ii < v8; ++ii )
  {
    if ( ii >= 2u )
    {
      v12 = v35;
      v35 = (__int64 *)v35[4];
    }
    else
    {
      v12 = &v34[6 * ii];
    }
    guard_dispatch_icall_no_overrides(*v12, v12 + 1, 0LL);
    if ( ii >= 2u )
    {
      ExFreePoolWithTag(v12, 0);
    }
  }
  for ( jj = 0LL; jj != 8; ++jj )
  {
    v14 = (_EX_RUNDOWN_REF *)v36[jj];
    if ( v14 )
    {
      ExDereferenceCallBackBlock(&IopUpdatePriorityCallbackRoutine[jj], v14);
    }
  }
}
