/*
 * XREFs of EtwpTrackProviderBinaryKm
 * Callers:
 *     EtwpTrackProviderBinary
 *     EtwSetInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpProviderArrivalCallback
 *     EtwpReleaseLoggerContext
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall EtwpTrackProviderBinaryKm(__int64 a1, __int64 a2, char a3)
{
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v6; // rsi
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rdi
  struct _KTHREAD *v10; // rax
  struct _KTHREAD *v11; // rsi
  AutoBoost *v12; // rax
  void *v13; // rdx
  AutoBoost *v14; // rdi
  unsigned __int16 v15; // ax
  __int64 i; // rsi
  __int64 v17; // rcx
  __int64 v18; // rdi
  unsigned int *v19; // rax
  unsigned int *v20; // rbp
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned int *v23; // rax
  unsigned int *v24; // rdi
  signed __int64 *v25; // rdi
  signed __int64 v26; // rax
  signed __int64 v27; // r8
  signed __int64 v28; // rtt
  __int64 v29; // rcx
  signed __int64 *v30; // rbx
  signed __int64 v31; // rax
  signed __int64 v32; // r8
  signed __int64 v33; // rtt

  if ( *(_QWORD *)(*(_QWORD *)(a1 + 32) + 656LL) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v6 = (struct _KTHREAD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 656LL) + 664LL);
    v7 = (AutoBoost *)KeAbPreAcquire(v6, 0LL);
    v9 = v7;
    if ( _interlockedbittestandset64(&v6->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v6, v7, v6);
    }
    if ( v9 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v9, v8);
      }
      else
      {
        *((_BYTE *)v9 + 10) = 1;
      }
    }
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 656LL) + 672LL) = KeGetCurrentThread();
  }
  v10 = KeGetCurrentThread();
  --v10->KernelApcDisable;
  v11 = (struct _KTHREAD *)(*(_QWORD *)(a1 + 32) + 664LL);
  v12 = (AutoBoost *)KeAbPreAcquire(v11, 0LL);
  v14 = v12;
  if ( _interlockedbittestandset64(&v11->Header.Lock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v11, v12, v11);
  }
  if ( v14 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v14, v13);
    }
    else
    {
      *((_BYTE *)v14 + 10) = 1;
    }
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 32) + 672LL) = KeGetCurrentThread();
  v15 = a3 != 0 ? 1024 : 16;
  if ( (v15 & *(_WORD *)(a1 + 98)) == 0 )
  {
    _InterlockedOr16((volatile signed __int16 *)(a1 + 98), v15);
    for ( i = 0LL; i != 16; ++i )
    {
      v17 = *(_QWORD *)(a1 + 32);
      v18 = 32 * i;
      if ( *(_DWORD *)(32 * i + v17 + 128) )
      {
        v19 = EtwpAcquireLoggerContextByLoggerId(*(_QWORD *)(v17 + 648), *(unsigned __int16 *)(v18 + v17 + 134), 0);
        v20 = v19;
        if ( v19 )
        {
          EtwpProviderArrivalCallback((__int64)v19, 1, a1);
          EtwpReleaseLoggerContext(v20, 0);
        }
      }
      v21 = *(_QWORD *)(a1 + 32);
      v22 = *(_QWORD *)(v21 + 656);
      if ( v22 )
      {
        if ( *(_DWORD *)(v18 + v22 + 128) )
        {
          v23 = EtwpAcquireLoggerContextByLoggerId(*(_QWORD *)(v21 + 648), *(unsigned __int16 *)(v21 + v18 + 134), 0);
          v24 = v23;
          if ( v23 )
          {
            EtwpProviderArrivalCallback((__int64)v23, 1, a1);
            EtwpReleaseLoggerContext(v24, 0);
          }
        }
      }
    }
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 32) + 672LL) = 0LL;
  v25 = (signed __int64 *)(*(_QWORD *)(a1 + 32) + 664LL);
  _m_prefetchw(v25);
  v26 = *v25;
  v27 = *v25 - 16;
  if ( (unsigned __int64)*v25 >> 4 <= 1 )
  {
    v27 = 0LL;
  }
  if ( (v26 & 2) != 0 || (v28 = *v25, v28 != _InterlockedCompareExchange64(v25, v27, v26)) )
  {
    ExfReleasePushLock(v25);
  }
  KeAbPostRelease((ULONG_PTR)v25);
  KeLeaveCriticalRegion();
  v29 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 656LL);
  if ( v29 )
  {
    *(_QWORD *)(v29 + 672) = 0LL;
    v30 = (signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 656LL) + 664LL);
    _m_prefetchw(v30);
    v31 = *v30;
    v32 = *v30 - 16;
    if ( (unsigned __int64)*v30 >> 4 <= 1 )
    {
      v32 = 0LL;
    }
    if ( (v31 & 2) != 0 || (v33 = *v30, v33 != _InterlockedCompareExchange64(v30, v32, v31)) )
    {
      ExfReleasePushLock(v30);
    }
    KeAbPostRelease((ULONG_PTR)v30);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
