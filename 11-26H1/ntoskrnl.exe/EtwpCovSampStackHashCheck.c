/*
 * XREFs of EtwpCovSampStackHashCheck
 * Callers:
 *     EtwpCovSampCaptureBufferProcess
 *     EtwpCovSampSampleBufferProcess
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpCovSampStackHashLookup
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 */

_BOOL8 __fastcall EtwpCovSampStackHashCheck(
        ULONG_PTR *a1,
        volatile signed __int32 *a2,
        unsigned __int8 *a3,
        unsigned int a4)
{
  bool v4; // zf
  ULONG_PTR v7; // rsi
  int v8; // r12d
  ULONG_PTR v9; // rdi
  ULONG_PTR v10; // rbx
  __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rax
  struct _KLOCK_ENTRIES *v14; // r9
  struct _KTHREAD *CurrentThread; // rax
  void *v16; // rdx
  AutoBoost *v17; // r14
  struct _KLOCK_ENTRIES *v18; // r9
  BOOL v19; // r14d
  unsigned int v20; // eax
  unsigned int v21; // ecx
  struct _KTHREAD *v22; // rax
  void *v23; // rdx
  AutoBoost *v24; // r14
  struct _KLOCK_ENTRIES *v25; // r9
  struct _KTHREAD *v26; // rax
  AutoBoost *v27; // rax
  void *v28; // rdx
  AutoBoost *v29; // rbx
  volatile signed __int32 *v30; // [rsp+78h] [rbp+10h] BYREF

  v30 = a2;
  v4 = a1[164] == 0;
  v30 = 0LL;
  if ( v4 )
  {
    return 0LL;
  }
  v7 = a1[164];
  v8 = 0;
  v9 = a1[165];
  if ( v7 == v9 )
  {
    v9 = a1[166];
  }
  v10 = a1[167];
  v11 = 8LL * a4;
  if ( (unsigned __int64)v11 >= 8 )
  {
    do
    {
      v11 -= 8LL;
      v12 = a3[6] + 37 * (a3[5] + 37 * (a3[4] + 37 * (a3[3] + 37 * (a3[2] + 37 * (a3[1] + 37 * (*a3 + 37 * v10))))));
      v13 = a3[7];
      a3 += 8;
      v10 = v13 + 37 * v12;
    }
    while ( v11 >= 8 );
  }
  v14 = (struct _KLOCK_ENTRIES *)(v11 - 1);
  if ( v14 )
  {
    v14 = (struct _KLOCK_ENTRIES *)((char *)v14 - 1);
    if ( v14 )
    {
      v14 = (struct _KLOCK_ENTRIES *)((char *)v14 - 1);
      if ( v14 )
      {
        v14 = (struct _KLOCK_ENTRIES *)((char *)v14 - 1);
        if ( v14 )
        {
          v14 = (struct _KLOCK_ENTRIES *)((char *)v14 - 1);
          if ( v14 )
          {
            v14 = (struct _KLOCK_ENTRIES *)((char *)v14 - 1);
            if ( v14 )
            {
              if ( v14 != (struct _KLOCK_ENTRIES *)1 )
              {
                goto LABEL_11;
              }
              LODWORD(v10) = *a3++ + 37 * v10;
            }
            LODWORD(v10) = *a3++ + 37 * v10;
          }
          LODWORD(v10) = *a3++ + 37 * v10;
        }
        LODWORD(v10) = *a3++ + 37 * v10;
      }
      LODWORD(v10) = *a3++ + 37 * v10;
    }
    LODWORD(v10) = *a3++ + 37 * v10;
  }
  LODWORD(v10) = *a3 + 37 * v10;
LABEL_11:
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v17 = (AutoBoost *)KeAbPreAcquire(v7, 0LL, 0LL, v14);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v7, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((unsigned __int64 *)v7, 0, v17, (struct _KLOCK_ENTRIES *)v7);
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
  if ( (unsigned int)EtwpCovSampStackHashLookup(v7, v10, &v30) )
  {
LABEL_32:
    v19 = 1;
  }
  else
  {
    v19 = 0;
    v20 = (unsigned int)(7 * *(_DWORD *)(v7 + 20)) >> 3;
    if ( *(_DWORD *)(v7 + 16) <= v20 )
    {
      v21 = _InterlockedIncrement((volatile signed __int32 *)(v7 + 16));
      if ( v21 == v20 )
      {
        v8 = 1;
      }
      if ( v21 < (unsigned int)(7 * *(_DWORD *)(v7 + 20)) >> 3 )
      {
        while ( !v30 || _InterlockedCompareExchange(v30, v10, 0) )
        {
          if ( (unsigned int)EtwpCovSampStackHashLookup(v7, v10, &v30) )
          {
            goto LABEL_32;
          }
        }
        v22 = KeGetCurrentThread();
        --v22->KernelApcDisable;
        v24 = (AutoBoost *)KeAbPreAcquire(v9, 0LL, 0LL, v18);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v9, 17LL, 0LL) )
        {
          ExfAcquirePushLockSharedEx((unsigned __int64 *)v9, 0, v24, (struct _KLOCK_ENTRIES *)v9);
        }
        if ( v24 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v24, v23);
          }
          else
          {
            *((_BYTE *)v24 + 10) = 1;
          }
        }
        v19 = EtwpCovSampStackHashLookup(v9, v10, &v30) != 0;
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)v9, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((unsigned __int64 *)v9);
        }
        KeAbPostRelease(v9);
        KeLeaveCriticalRegion();
      }
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v7, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((unsigned __int64 *)v7);
  }
  KeAbPostRelease(v7);
  KeLeaveCriticalRegion();
  if ( v8 )
  {
    v26 = KeGetCurrentThread();
    --v26->KernelApcDisable;
    v27 = (AutoBoost *)KeAbPreAcquire(v9, 0LL, 0LL, v25);
    v29 = v27;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v9, v27, (struct _KTHREAD *)v9);
    }
    if ( v29 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v29, v28);
      }
      else
      {
        *((_BYTE *)v29 + 10) = 1;
      }
    }
    *(_QWORD *)(v9 + 8) = KeGetCurrentThread();
    memset_0((void *)(v9 + 24), 0, 4LL * *(unsigned int *)(v9 + 20));
    *(_QWORD *)(v9 + 8) = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v9);
    }
    KeAbPostRelease(v9);
    KeLeaveCriticalRegion();
    *(_DWORD *)(v9 + 16) = 0;
    _InterlockedExchange64((volatile __int64 *)a1 + 164, v9);
  }
  return v19;
}
