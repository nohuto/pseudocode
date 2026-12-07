/*
 * XREFs of PsUpdateActiveProcessAffinity
 * Callers:
 *     KeStartDynamicProcessor
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLeaveCriticalRegionUnsafe
 *     PsGetNextProcess
 *     PspUpdateSingleProcessAffinity
 */

_QWORD *__fastcall PsUpdateActiveProcessAffinity(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rsi
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rbx
  unsigned __int16 Count; // r10
  struct _KAFFINITY_EX *v10; // r9
  unsigned __int16 v11; // r11
  struct _KAFFINITY_EX *v12; // rbx
  unsigned __int16 i; // r8
  __int64 v14; // rcx
  struct _KAFFINITY_EX *v15; // rax
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int64 *NextProcess; // rax
  struct _KLOCK_ENTRIES *v24; // r9
  __int64 *v25; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&PspAffinityUpdateLock, 0LL, 0LL, a4);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&PspAffinityUpdateLock, 0LL);
  v8 = v5;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&PspAffinityUpdateLock, v5, (struct _KTHREAD *)&PspAffinityUpdateLock);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v6);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  Count = PspLastUpdateAffinityMask.Count;
  v10 = &PspLastUpdateAffinityMask;
  if ( KeActiveProcessors.Count >= PspLastUpdateAffinityMask.Count )
  {
    v11 = PspLastUpdateAffinityMask.Count;
    v12 = &KeActiveProcessors;
    Count = KeActiveProcessors.Count;
  }
  else
  {
    v11 = KeActiveProcessors.Count;
    v12 = &PspLastUpdateAffinityMask;
  }
  for ( i = 0; i < v11; ++i )
  {
    if ( (PspLastUpdateAffinityMask.Bitmap[i] & KeActiveProcessors.Bitmap[i]) != KeActiveProcessors.Bitmap[i] )
    {
LABEL_18:
      v14 = 2LL;
      v15 = &KeActiveProcessors;
      do
      {
        v16 = *(_OWORD *)&v15->StaticBitmap[1];
        *(_OWORD *)&v10->Count = *(_OWORD *)&v15->Count;
        v17 = *(_OWORD *)&v15->StaticBitmap[3];
        *(_OWORD *)&v10->StaticBitmap[1] = v16;
        v18 = *(_OWORD *)&v15->StaticBitmap[5];
        *(_OWORD *)&v10->StaticBitmap[3] = v17;
        v19 = *(_OWORD *)&v15->StaticBitmap[7];
        *(_OWORD *)&v10->StaticBitmap[5] = v18;
        v20 = *(_OWORD *)&v15->StaticBitmap[9];
        *(_OWORD *)&v10->StaticBitmap[7] = v19;
        v21 = *(_OWORD *)&v15->StaticBitmap[11];
        *(_OWORD *)&v10->StaticBitmap[9] = v20;
        v22 = *(_OWORD *)&v15->StaticBitmap[13];
        v15 = (struct _KAFFINITY_EX *)((char *)v15 + 128);
        *(_OWORD *)&v10->StaticBitmap[11] = v21;
        *(_OWORD *)&v10->StaticBitmap[13] = v22;
        v10 = (struct _KAFFINITY_EX *)((char *)v10 + 128);
        --v14;
      }
      while ( v14 );
      *(_QWORD *)&v10->Count = *(_QWORD *)&v15->Count;
      while ( 1 )
      {
        NextProcess = PsGetNextProcess((_QWORD *)v14);
        v25 = NextProcess;
        if ( !NextProcess )
        {
          break;
        }
        PspUpdateSingleProcessAffinity((__int64)CurrentThread, (__int64)NextProcess, &KeActiveProcessors, v24);
        v14 = (__int64)v25;
      }
      goto LABEL_23;
    }
  }
  if ( v12 != &PspLastUpdateAffinityMask )
  {
    while ( i < Count )
    {
      if ( KeActiveProcessors.Bitmap[i] )
      {
        goto LABEL_18;
      }
      ++i;
    }
  }
LABEL_23:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PspAffinityUpdateLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PspAffinityUpdateLock);
  }
  KeAbPostRelease((ULONG_PTR)&PspAffinityUpdateLock);
  return KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
}
