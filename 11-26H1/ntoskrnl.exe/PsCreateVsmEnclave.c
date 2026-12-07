/*
 * XREFs of PsCreateVsmEnclave
 * Callers:
 *     MiCreateVsmEnclave
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeLeaveCriticalRegion
 *     PspUserApcKernelRoutine
 *     PspVsmEnclaveHashAllocator
 *     RtlULongLongToULong
 *     VslCreateEnclave
 */

__int64 __fastcall PsCreateVsmEnclave(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4,
        ULONG pulResult,
        struct _MDL *a6,
        unsigned int a7,
        _QWORD *a8)
{
  unsigned __int8 v8; // r15
  __int64 v9; // rdi
  __int64 v11; // rbx
  __int64 v12; // r14
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v14; // rbx
  AutoBoost *v15; // rax
  void *v16; // rdx
  AutoBoost *v17; // rdi
  char *Pool2; // rdi
  unsigned __int64 v19; // rax
  char *v20; // rax
  char *v21; // rsi
  int Enclave; // edi
  struct _KLOCK_ENTRIES *v24; // r9
  signed __int64 v25; // rax
  struct _KTHREAD *v26; // rax
  volatile signed __int64 *v27; // r12
  AutoBoost *v28; // rax
  void *v29; // rdx
  AutoBoost *v30; // rdi
  __int64 v31; // r15
  __int64 v32; // rcx
  __int64 v33; // rbx
  char *v34; // r8
  char i; // cl
  unsigned __int64 v36; // rcx
  unsigned int v37; // ecx
  int v38; // r14d
  __int64 v39; // r10
  __int64 v40; // rdi
  __int64 v41; // rsi
  _QWORD *v42; // r9
  __int64 v43; // rax
  int v44; // ecx
  void *v45; // rcx
  __int64 v46; // rdi
  unsigned int v47; // r9d
  __int64 v48; // rax
  __int64 v49; // rcx
  _QWORD v50[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 v51; // [rsp+60h] [rbp-10h]
  char *v52; // [rsp+68h] [rbp-8h]

  v8 = pulResult;
  v9 = (__int64)a4;
  v11 = a2;
  v12 = a1;
  if ( !(_BYTE)pulResult && !*(_QWORD *)(a1 + 1608) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v14 = (unsigned __int64 *)(a1 + 1624);
    v15 = (AutoBoost *)KeAbPreAcquire(a1 + 1624, 0LL, 0LL, a4);
    v17 = v15;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v14, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v14, v15, (struct _KTHREAD *)v14);
    }
    if ( v17 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v17, v16);
      }
      else
      {
        *((_BYTE *)v17 + 10) = 1;
      }
    }
    if ( !*(_QWORD *)(v12 + 1608) )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x20uLL, 'HEsP');
      if ( Pool2 )
      {
        v19 = (unsigned __int64)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 0x10uLL, 'HEsP');
        *(_QWORD *)(v12 + 1608) = v19;
        if ( v19 )
        {
          *(_DWORD *)v19 = 0;
          *(_QWORD *)(v19 + 8) = Pool2;
          *(_DWORD *)(v19 + 4) = 128;
          if ( (Pool2 + 32 >= Pool2 ? 4 : 0) != 0 )
          {
            memset64(Pool2, v19 | 1, (Pool2 + 32 >= Pool2 ? 0x20 : 0) / 8uLL);
          }
        }
        else
        {
          ExFreePoolWithTag(Pool2, 0);
        }
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v14, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v14);
    }
    KeAbPostRelease((ULONG_PTR)v14);
    KeLeaveCriticalRegion();
    if ( !*(_QWORD *)(v12 + 1608) )
    {
      return 3221225626LL;
    }
    v9 = (__int64)a4;
    v11 = a2;
  }
  v20 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, 0x88uLL, 'eVsP');
  v52 = v20;
  v21 = v20;
  if ( !v20 )
  {
    return 3221225626LL;
  }
  Enclave = VslCreateEnclave((__int64)v20, v12, v11, a3, v9, a6, a7, v8, (_QWORD *)v20 + 3);
  if ( Enclave >= 0 )
  {
    *((_QWORD *)v21 + 2) = 1LL;
    v21[76] = v8;
    *((_QWORD *)v21 + 4) = a3;
    *((_QWORD *)v21 + 14) = 0LL;
    *((_QWORD *)v21 + 13) = 0LL;
    *((_QWORD *)v21 + 6) = 0LL;
    KeInitializeEvent((PRKEVENT)(v21 + 80), NotificationEvent, 0);
    if ( !v8 )
    {
      if ( !*((_QWORD *)v21 + 1) )
      {
        do
        {
          v25 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v12 + 1616), 1uLL);
          *((_QWORD *)v21 + 1) = v25 + 1;
        }
        while ( v25 == -1 );
      }
      v26 = KeGetCurrentThread();
      --v26->KernelApcDisable;
      v27 = (volatile signed __int64 *)(v12 + 1624);
      v28 = (AutoBoost *)KeAbPreAcquire(v12 + 1624, 0LL, 0LL, v24);
      v30 = v28;
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 1624), 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v12 + 1624), v28, (struct _KTHREAD *)(v12 + 1624));
      }
      if ( v30 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v30, v29);
        }
        else
        {
          *((_BYTE *)v30 + 10) = 1;
        }
      }
      v31 = *(_QWORD *)(v12 + 1608);
      v51 = v31;
      pulResult = 0;
      v32 = *(_DWORD *)(v31 + 4) >> 5;
      if ( *(_DWORD *)v31 >= (unsigned int)(4 * v32) && RtlULongLongToULong(2 * v32, &pulResult) >= 0 )
      {
        v33 = pulResult;
        if ( pulResult < 4 )
        {
          v33 = 4LL;
        }
        v34 = (char *)PspVsmEnclaveHashAllocator(8LL * (unsigned int)v33);
        if ( v34 )
        {
          if ( (((_DWORD)v33 - 1) & (unsigned int)v33) != 0 )
          {
            for ( i = -1; (_DWORD)v33; LODWORD(v33) = (unsigned int)v33 >> 1 )
            {
              ++i;
            }
            v33 = (unsigned int)(1 << i);
          }
          if ( (unsigned int)v33 > 0x4000000 )
          {
            v33 = 0x4000000LL;
          }
          v36 = (unsigned int)v33;
          pulResult = v33;
          if ( v34 > &v34[8 * v33] )
          {
            v36 = 0LL;
          }
          if ( v36 )
          {
            memset64(v34, v31 | 1, v36);
          }
          v37 = *(_DWORD *)(v31 + 4);
          if ( v37 >> 5 )
          {
            v38 = v33 - 1;
            v39 = -1LL << (v37 & 0x1F);
            v40 = 0LL;
            do
            {
              v41 = *(_QWORD *)(v31 + 8);
              while ( 1 )
              {
                v42 = *(_QWORD **)(v41 + 8 * v40);
                if ( ((unsigned __int8)v42 & 1) != 0 )
                {
                  break;
                }
                *(_QWORD *)(v41 + 8 * v40) = *v42;
                v43 = v39 & v42[1];
                v50[1] = v50;
                v50[0] = v43;
                v44 = 37
                    * (37
                     * (37
                      * (37 * (37 * (37 * (37 * (unsigned __int8)v43 + BYTE1(v43)) + BYTE2(v43)) + BYTE3(v43))
                       + BYTE4(v43))
                      + BYTE5(v43))
                     + BYTE6(v43))
                    + HIBYTE(v43)
                    - 877075889;
                *v42 = *(_QWORD *)&v34[8 * (v44 & v38)];
                *(_QWORD *)&v34[8 * (v44 & v38)] = v42;
              }
              v31 = v51;
              v40 = (unsigned int)(v40 + 1);
              LODWORD(v33) = pulResult;
            }
            while ( (unsigned int)v40 < *(_DWORD *)(v51 + 4) >> 5 );
            v12 = a1;
            v21 = v52;
            v27 = (volatile signed __int64 *)(a1 + 1624);
          }
          v45 = *(void **)(v31 + 8);
          *(_QWORD *)(v31 + 8) = v34;
          *(_DWORD *)(v31 + 4) = (32 * v33) | *(_DWORD *)(v31 + 4) & 0x1F;
          if ( v45 )
          {
            PspUserApcKernelRoutine(v45);
          }
        }
      }
      v46 = *(_QWORD *)(v12 + 1608);
      v47 = *(_DWORD *)(v46 + 4);
      v50[0] = *((_QWORD *)v21 + 1) & (-1LL << (v47 & 0x1F));
      v48 = (37
           * (37
            * (37
             * (37 * (37 * (37 * (37 * LOBYTE(v50[0]) + BYTE1(v50[0])) + BYTE2(v50[0])) + BYTE3(v50[0])) + BYTE4(v50[0]))
             + BYTE5(v50[0]))
            + BYTE6(v50[0]))
           + HIBYTE(v50[0])
           - 877075889) & ((v47 >> 5) - 1);
      v49 = *(_QWORD *)(v46 + 8);
      *(_QWORD *)v21 = *(_QWORD *)(v49 + 8 * v48);
      *(_QWORD *)(v49 + 8LL * (unsigned int)v48) = v21;
      ++*(_DWORD *)v46;
      if ( (_InterlockedExchangeAdd64(v27, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v27);
      }
      KeAbPostRelease((ULONG_PTR)v27);
      KeLeaveCriticalRegion();
    }
    *a8 = v21;
    return 0LL;
  }
  else
  {
    ExFreePoolWithTag(v21, 0);
    return (unsigned int)Enclave;
  }
}
