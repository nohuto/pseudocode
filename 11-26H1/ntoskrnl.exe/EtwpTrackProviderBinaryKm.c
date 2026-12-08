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
  struct _KLOCK_ENTRIES *v3; // r9
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v7; // rsi
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rdi
  struct _KTHREAD *v11; // rax
  unsigned __int64 *v12; // rsi
  AutoBoost *v13; // rax
  void *v14; // rdx
  AutoBoost *v15; // rdi
  unsigned __int16 v16; // ax
  __int64 i; // rsi
  __int64 v18; // rcx
  __int64 v19; // rdi
  unsigned int *v20; // rax
  unsigned int *v21; // rbp
  __int64 v22; // rcx
  __int64 v23; // rax
  unsigned int *v24; // rax
  unsigned int *v25; // rdi
  struct _LIST_ENTRY *v26; // rdi
  signed __int64 Flink; // rax
  signed __int64 v28; // r8
  struct _LIST_ENTRY *v29; // rtt
  __int64 v30; // rcx
  struct _LIST_ENTRY *v31; // rbx
  signed __int64 v32; // rax
  signed __int64 v33; // r8
  struct _LIST_ENTRY *v34; // rtt

  if ( *(_QWORD *)(*(_QWORD *)(a1 + 32) + 656LL) )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v7 = (unsigned __int64 *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 656LL) + 664LL);
    v8 = (AutoBoost *)KeAbPreAcquire((__int64)v7, 0LL, 0LL, v3);
    v10 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v7, v8, (struct _KTHREAD *)v7);
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v10, v9);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 656LL) + 672LL) = KeGetCurrentThread();
  }
  v11 = KeGetCurrentThread();
  --v11->KernelApcDisable;
  v12 = (unsigned __int64 *)(*(_QWORD *)(a1 + 32) + 664LL);
  v13 = (AutoBoost *)KeAbPreAcquire((__int64)v12, 0LL, 0LL, v3);
  v15 = v13;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v12, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v12, v13, (struct _KTHREAD *)v12);
  }
  if ( v15 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v15, v14);
    }
    else
    {
      *((_BYTE *)v15 + 10) = 1;
    }
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 32) + 672LL) = KeGetCurrentThread();
  v16 = a3 != 0 ? 1024 : 16;
  if ( (v16 & *(_WORD *)(a1 + 98)) == 0 )
  {
    _InterlockedOr16((volatile signed __int16 *)(a1 + 98), v16);
    for ( i = 0LL; i != 16; ++i )
    {
      v18 = *(_QWORD *)(a1 + 32);
      v19 = 32 * i;
      if ( *(_DWORD *)(32 * i + v18 + 128) )
      {
        v20 = EtwpAcquireLoggerContextByLoggerId(*(_QWORD *)(v18 + 648), *(unsigned __int16 *)(v19 + v18 + 134), 0);
        v21 = v20;
        if ( v20 )
        {
          EtwpProviderArrivalCallback((__int64)v20, 1, a1);
          EtwpReleaseLoggerContext(v21, 0);
        }
      }
      v22 = *(_QWORD *)(a1 + 32);
      v23 = *(_QWORD *)(v22 + 656);
      if ( v23 )
      {
        if ( *(_DWORD *)(v19 + v23 + 128) )
        {
          v24 = EtwpAcquireLoggerContextByLoggerId(*(_QWORD *)(v22 + 648), *(unsigned __int16 *)(v22 + v19 + 134), 0);
          v25 = v24;
          if ( v24 )
          {
            EtwpProviderArrivalCallback((__int64)v24, 1, a1);
            EtwpReleaseLoggerContext(v25, 0);
          }
        }
      }
    }
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 32) + 672LL) = 0LL;
  v26 = (struct _LIST_ENTRY *)(*(_QWORD *)(a1 + 32) + 664LL);
  _m_prefetchw(v26);
  Flink = (signed __int64)v26->Flink;
  v28 = (signed __int64)&v26->Flink[-1];
  if ( (unsigned __int64)v26->Flink >> 4 <= 1 )
  {
    v28 = 0LL;
  }
  if ( (Flink & 2) != 0
    || (v29 = v26->Flink,
        v29 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v26, v28, Flink)) )
  {
    ExfReleasePushLock(v26);
  }
  KeAbPostRelease((ULONG_PTR)v26);
  KeLeaveCriticalRegion();
  v30 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 656LL);
  if ( v30 )
  {
    *(_QWORD *)(v30 + 672) = 0LL;
    v31 = (struct _LIST_ENTRY *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 656LL) + 664LL);
    _m_prefetchw(v31);
    v32 = (signed __int64)v31->Flink;
    v33 = (signed __int64)&v31->Flink[-1];
    if ( (unsigned __int64)v31->Flink >> 4 <= 1 )
    {
      v33 = 0LL;
    }
    if ( (v32 & 2) != 0
      || (v34 = v31->Flink,
          v34 != (struct _LIST_ENTRY *)_InterlockedCompareExchange64((volatile signed __int64 *)v31, v33, v32)) )
    {
      ExfReleasePushLock(v31);
    }
    KeAbPostRelease((ULONG_PTR)v31);
    KeLeaveCriticalRegion();
  }
  return 0LL;
}
