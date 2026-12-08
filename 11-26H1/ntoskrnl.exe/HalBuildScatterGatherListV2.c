/*
 * XREFs of HalBuildScatterGatherListV2
 * Callers:
 *     HalGetScatterGatherList
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpAllocateAdapterCallbackV2
 *     HalpCalculateScatterGatherListSize
 *     HalpDmaAllocateMapRegisters
 *     HalpDmaFlushBuffer
 *     HalpDmaQueueAdapter
 *     HalpQueueMapBufferWorker
 *     IoFreeAdapterChannelV2
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall HalBuildScatterGatherListV2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char *P,
        unsigned int a10)
{
  __int64 v10; // rdi
  unsigned int v14; // esi
  __int64 result; // rax
  int v16; // edx
  char *v17; // r10
  SIZE_T v18; // r9
  __int64 v19; // r8
  unsigned int v20; // r11d
  unsigned int v21; // r14d
  int v22; // ecx
  unsigned int v23; // ecx
  char *v24; // rbx
  __int64 v25; // r12
  _QWORD *v26; // rsi
  unsigned int v27; // edx
  unsigned int v28; // edi
  __int64 v29; // rcx
  unsigned int v30; // eax
  bool v31; // zf
  unsigned int v32; // edx
  __int64 v33; // r8
  unsigned int v34; // edi
  char v35; // r12
  char *v36; // rbx
  _QWORD *v37; // r12
  unsigned __int8 CurrentIrql; // si
  char v39; // r13
  KSPIN_LOCK *v40; // rcx
  char v41; // r14
  struct _KLOCK_ENTRY *v42; // rdx
  char v43; // al
  _QWORD *v44; // rax
  __int64 v45; // r8
  char *v46; // rax
  __int64 MapRegisters; // rax
  __int64 v48; // rcx
  __int64 v49; // r8
  int AdapterCallbackV2; // eax
  unsigned int v51; // [rsp+40h] [rbp-38h] BYREF
  char *Pool2; // [rsp+48h] [rbp-30h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF
  SIZE_T NumberOfBytes; // [rsp+C0h] [rbp+48h] BYREF
  __int64 v56; // [rsp+C8h] [rbp+50h]

  v56 = a4;
  v10 = a4;
  LODWORD(Pool2) = 0;
  v51 = 0;
  LODWORD(NumberOfBytes) = 0;
  if ( !a3 )
  {
    return 3221225485LL;
  }
  v14 = a5;
  result = HalpCalculateScatterGatherListSize(
             a1,
             (__int64 *)a3,
             a4,
             a5,
             (unsigned int *)&NumberOfBytes,
             &Pool2,
             (int *)&v51);
  if ( (int)result >= 0 )
  {
    if ( *(_BYTE *)(a1 + 440) )
    {
      v34 = v51;
      v35 = a8;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 445) )
      {
        goto LABEL_5;
      }
      v35 = a8;
      if ( a8 )
      {
        goto LABEL_5;
      }
      v34 = v51;
      if ( !v51 )
      {
        v10 = v56;
LABEL_5:
        if ( P )
        {
          if ( a10 >= (unsigned int)NumberOfBytes )
          {
            v17 = P;
            Pool2 = P;
LABEL_8:
            v18 = (SIZE_T)(v17 + 16);
            v19 = *(_QWORD *)(a3 + 32) + *(unsigned int *)(a3 + 44);
            v20 = a5;
            *((_QWORD *)v17 + 1) = 0LL;
            v21 = v10 & 0xFFF;
            v22 = *(_DWORD *)(a3 + 40) - v10;
            NumberOfBytes = (SIZE_T)(v17 + 16);
            v23 = v19 + v22;
            v24 = v17 + 16;
            v25 = a3;
            v26 = (_QWORD *)(a3 + 48 + 8 * ((v10 - (v19 & 0xFFFFFFFFFFFFF000uLL)) >> 12));
            if ( v20 )
            {
              do
              {
                v27 = v20;
                v28 = v20;
                if ( v23 <= v20 )
                {
                  v27 = v23;
                }
                v29 = *(_QWORD *)v25;
                if ( *(_QWORD *)v25 )
                {
                  v28 = v27;
                }
                v30 = v20 - v27;
                v20 = 0;
                if ( v29 )
                {
                  v20 = v30;
                }
                v31 = *(_BYTE *)(a1 + 445) == 0;
                a5 = v20;
                if ( v31 )
                {
                  if ( v25 == a3 )
                  {
                    v45 = v56;
                  }
                  else
                  {
                    v45 = *(_QWORD *)(v25 + 32) + v21;
                  }
                  HalpDmaFlushBuffer(v29, v25, v45, v28, a8, 0);
                  v18 = NumberOfBytes;
                  v20 = a5;
                }
                for ( ; v28; ++v26 )
                {
                  v32 = 4096 - v21;
                  v33 = v21 + (*v26 << 12);
                  *((_DWORD *)v24 + 2) = 4096 - v21;
                  *(_QWORD *)v24 = v33;
                  if ( 4096 - v21 > v28 )
                  {
                    *((_DWORD *)v24 + 2) = v28;
                    v32 = v28;
                  }
                  v28 -= v32;
                  if ( v24 != (char *)v18 )
                  {
                    if ( v33 == *((_QWORD *)v24 - 3) + *((unsigned int *)v24 - 4)
                      && ((*v26 ^ (*v26 - 1LL)) & 0xFFFFFFFFFFF00000uLL) == 0 )
                    {
                      *((_DWORD *)v24 - 4) += v32;
                      v24 -= 24;
                    }
                    v18 = NumberOfBytes;
                  }
                  v21 = 0;
                  v24 += 24;
                }
                v25 = *(_QWORD *)v25;
                if ( !v25 )
                {
                  break;
                }
                v21 = *(_DWORD *)(v25 + 44);
                v26 = (_QWORD *)(v25 + 48);
                v23 = *(_DWORD *)(v25 + 40);
              }
              while ( v20 );
              v17 = Pool2;
            }
            v31 = P == 0LL;
            *(_DWORD *)v17 = (v24 - v17 - 16) / 24;
            if ( !v31 )
            {
              *((_QWORD *)v17 + 1) = 1LL;
            }
            guard_dispatch_icall_no_overrides(a2, *(_QWORD *)(a2 + 32), v17, a7);
            return 0LL;
          }
          return 3221225507LL;
        }
        Pool2 = (char *)ExAllocatePool2(
                          POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                          (unsigned int)NumberOfBytes,
                          'DlaH');
        v17 = Pool2;
        if ( Pool2 )
        {
          goto LABEL_8;
        }
        return 3221225626LL;
      }
    }
    v36 = P;
    if ( P )
    {
      if ( a10 < (unsigned int)NumberOfBytes )
      {
        return 3221225507LL;
      }
      *(_DWORD *)P |= 1u;
    }
    else
    {
      v46 = (char *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'DlaH');
      v36 = v46;
      if ( !v46 )
      {
        return 3221225626LL;
      }
      *(_DWORD *)v46 = 0;
    }
    *((_QWORD *)v36 + 4) = v56;
    *((_QWORD *)v36 + 15) = a6;
    *((_QWORD *)v36 + 16) = a7;
    v36[152] = v35;
    v37 = v36 + 48;
    *((_QWORD *)v36 + 1) = a3;
    *((_QWORD *)v36 + 2) = 0LL;
    *((_DWORD *)v36 + 10) = v14;
    *((_QWORD *)v36 + 18) = a1;
    v31 = *(_BYTE *)(a1 + 440) == 0;
    *((_QWORD *)v36 + 10) = v36;
    if ( !v31 )
    {
      v34 = (unsigned int)Pool2;
    }
    *((_DWORD *)v36 + 11) = v34;
    *((_QWORD *)v36 + 12) = a2;
    *((_QWORD *)v36 + 13) = *(_QWORD *)(a2 + 32);
    *((_DWORD *)v36 + 17) &= ~4u;
    *((_QWORD *)v36 + 9) = HalpAllocateAdapterCallbackV2;
    *((_DWORD *)v36 + 22) = v34;
    if ( KeGetCurrentIrql() >= 2u )
    {
      CurrentIrql = 0;
      v39 = 0;
    }
    else
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v16) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v16);
      }
      v39 = 1;
    }
    v40 = (KSPIN_LOCK *)(a1 + 208);
    memset(&LockHandle, 0, sizeof(LockHandle));
    v41 = 0;
    if ( (KeGetCurrentPrcb()->DpcRequestSummary & 0x10000) != 0 )
    {
      KeAcquireInStackQueuedSpinLock(v40, &LockHandle);
    }
    else
    {
      LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(a1 + 208);
      LockHandle.LockQueue.Next = 0LL;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v42 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)v40, (__int64)&LockHandle);
        if ( v42 )
        {
          KxWaitForLockOwnerShip((__int64)&LockHandle, v42);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)(a1 + 208));
      }
    }
    v43 = *(_BYTE *)(a1 + 216);
    *(_BYTE *)(a1 + 216) = 1;
    if ( v43 == 1 )
    {
      v44 = *(_QWORD **)(a1 + 200);
      if ( *v44 != a1 + 192 )
      {
        __fastfail(3u);
      }
      *v37 = a1 + 192;
      v41 = 1;
      *((_QWORD *)v36 + 7) = v44;
      *v44 = v37;
      *(_QWORD *)(a1 + 200) = v37;
    }
    v36[68] = v41;
    if ( (KeGetCurrentPrcb()->DpcRequestSummary & 0x10000) != 0 )
    {
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    else
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    if ( !v41 )
    {
      *(_DWORD *)(a1 + 248) = v34;
      *(_QWORD *)(a1 + 352) = v37;
      if ( v34 && (*(_BYTE *)(a1 + 440) || !*(_BYTE *)(a1 + 445)) )
      {
        if ( v34 > *(_DWORD *)(a1 + 232) )
        {
          *(_DWORD *)(a1 + 248) = 0;
          IoFreeAdapterChannelV2(a1);
          if ( v39 )
          {
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
            }
            __writecr8(CurrentIrql);
          }
          ExFreePoolWithTag(v36, 0);
          return 3221225626LL;
        }
        MapRegisters = HalpDmaAllocateMapRegisters(a1, v34);
        *(_QWORD *)(a1 + 240) = MapRegisters;
        if ( !MapRegisters )
        {
          HalpDmaQueueAdapter(a1);
          v41 = 1;
          HalpQueueMapBufferWorker(a1, v34);
        }
      }
      else
      {
        *(_QWORD *)(a1 + 240) = 0LL;
        *(_DWORD *)(a1 + 248) = 0;
      }
      v48 = *(_QWORD *)(a1 + 432);
      if ( v48 )
      {
        guard_dispatch_icall_no_overrides(v48);
      }
      if ( !v41 )
      {
        v49 = *(_QWORD *)(a1 + 240);
        *(_QWORD *)(a1 + 352) = v37;
        AdapterCallbackV2 = HalpAllocateAdapterCallbackV2(
                              *((_QWORD *)v36 + 12),
                              *((_QWORD *)v36 + 13),
                              v49,
                              *((_QWORD *)v36 + 10));
        if ( AdapterCallbackV2 != 2 )
        {
          if ( AdapterCallbackV2 != 3 )
          {
            goto LABEL_83;
          }
          *(_DWORD *)(a1 + 248) = 0;
        }
        IoFreeAdapterChannelV2(a1);
      }
    }
LABEL_83:
    if ( v39 )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    return 0LL;
  }
  return result;
}
