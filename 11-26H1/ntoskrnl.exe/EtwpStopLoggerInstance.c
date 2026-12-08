/*
 * XREFs of EtwpStopLoggerInstance
 * Callers:
 *     EtwpLogger
 *     EtwpStartLogger
 *     EtwpStopTrace
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwpDisableTraceProviders
 *     EtwpLogPmcCounterRundown
 *     EtwpSendSessionNotification
 *     EtwpStackRundown
 *     EtwpUpdateLoggerGroupMasks
 *     ExCancelTimer
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeGetEffectiveIrql
 *     KeInsertQueueDpc
 *     KeLeaveCriticalRegion
 *     KeSetEvent
 */

__int64 __fastcall EtwpStopLoggerInstance(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // rdi
  __int64 v6; // r8
  __int64 v8; // rax
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // r14
  __int64 v13; // rax
  unsigned __int64 v14; // rax
  signed __int64 v15; // r8
  __int64 v16; // rtt
  unsigned int i; // esi
  _EX_TIMER *v18; // rcx
  int v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+34h] [rbp-CCh] BYREF
  int v21; // [rsp+38h] [rbp-C8h] BYREF
  int v22; // [rsp+3Ch] [rbp-C4h] BYREF
  int v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+44h] [rbp-BCh] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+4Ch] [rbp-B4h] BYREF
  int v27; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v29; // [rsp+58h] [rbp-A8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v30; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v31; // [rsp+80h] [rbp-80h]
  __int64 v32; // [rsp+88h] [rbp-78h]
  int *v33; // [rsp+90h] [rbp-70h]
  __int64 v34; // [rsp+98h] [rbp-68h]
  int *v35; // [rsp+A0h] [rbp-60h]
  __int64 v36; // [rsp+A8h] [rbp-58h]
  int *v37; // [rsp+B0h] [rbp-50h]
  __int64 v38; // [rsp+B8h] [rbp-48h]
  int *v39; // [rsp+C0h] [rbp-40h]
  __int64 v40; // [rsp+C8h] [rbp-38h]
  int *v41; // [rsp+D0h] [rbp-30h]
  __int64 v42; // [rsp+D8h] [rbp-28h]
  int *v43; // [rsp+E0h] [rbp-20h]
  __int64 v44; // [rsp+E8h] [rbp-18h]
  int *v45; // [rsp+F0h] [rbp-10h]
  __int64 v46; // [rsp+F8h] [rbp-8h]
  int *v47; // [rsp+100h] [rbp+0h]
  __int64 v48; // [rsp+108h] [rbp+8h]
  int *v49; // [rsp+110h] [rbp+10h]
  __int64 v50; // [rsp+118h] [rbp+18h]
  int *v51; // [rsp+120h] [rbp+20h]
  __int64 v52; // [rsp+128h] [rbp+28h]

  v4 = *(_QWORD *)(a1 + 1360);
  _InterlockedOr((volatile signed __int32 *)(a1 + 816), 0x40u);
  v6 = *(unsigned int *)(a1 + 1024);
  if ( (int)v6 > 0 && (unsigned int)dword_140E09038 > 5 && tlgKeywordOn((__int64)&dword_140E09038, 0x200000000000LL) )
  {
    v19 = v6;
    v31 = &v29;
    v29 = 0x1000000LL;
    v33 = &v19;
    v20 = *(_DWORD *)(a1 + 1000);
    v32 = 8LL;
    v35 = &v20;
    v21 = *(_DWORD *)(a1 + 1004);
    v37 = &v21;
    v22 = *(_DWORD *)(a1 + 1012);
    v39 = &v22;
    v23 = *(_DWORD *)(a1 + 1028);
    v41 = &v23;
    v24 = HIDWORD(qword_140E28B10);
    v43 = &v24;
    v25 = dword_140E28B18;
    v45 = &v25;
    v26 = dword_140E28B1C;
    v47 = &v26;
    v27 = dword_140E28B20;
    v49 = &v27;
    v28 = dword_140E28B24;
    v51 = &v28;
    v34 = 4LL;
    v36 = 4LL;
    v38 = 4LL;
    v40 = 4LL;
    v42 = 4LL;
    v44 = 4LL;
    v46 = 4LL;
    v48 = 4LL;
    v50 = 4LL;
    v52 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E09038,
      (unsigned __int8 *)&word_14005667E,
      0LL,
      0LL,
      0xDu,
      &v30);
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x2000000) != 0 )
  {
    EtwpUpdateLoggerGroupMasks(a1, 0LL);
  }
  if ( (*(_DWORD *)(a1 + 816) & 0x20) == 0 )
  {
    EtwpDisableTraceProviders(v4, *(_DWORD *)a1, v6, a4);
  }
  if ( (*(_DWORD *)(a1 + 816) & 0x4000) != 0 )
  {
    for ( i = 0; i < 0x10; ++i )
    {
      if ( *(unsigned __int16 *)(v4 + 2LL * i + 4304) == *(_DWORD *)a1 )
      {
        CurrentThread = KeGetCurrentThread();
        --CurrentThread->KernelApcDisable;
        v10 = (AutoBoost *)KeAbPreAcquire(v4 + 688, 0LL, 0LL, a4);
        v12 = v10;
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 688), 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v4 + 688), v10, (struct _KTHREAD *)(v4 + 688));
        }
        if ( v12 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v12, v11);
          }
          else
          {
            *((_BYTE *)v12 + 10) = 1;
          }
        }
        *(_WORD *)(v4 + 4336) &= ~(1 << i);
        v13 = 32LL * i;
        *(_OWORD *)(v13 + v4 + 152) = 0LL;
        *(_OWORD *)(v13 + v4 + 168) = 0LL;
        *(_WORD *)(v4 + 2LL * i + 4304) = 0;
        *(_QWORD *)(v4 + 696) = 0LL;
        _m_prefetchw((const void *)(v4 + 688));
        v14 = *(_QWORD *)(v4 + 688);
        v15 = v14 - 16;
        if ( v14 >> 4 <= 1 )
        {
          v15 = 0LL;
        }
        if ( (v14 & 2) != 0
          || (v16 = *(_QWORD *)(v4 + 688),
              v16 != _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 688), v15, v14)) )
        {
          ExfReleasePushLock((struct _LIST_ENTRY *)(v4 + 688));
        }
        KeAbPostRelease(v4 + 688);
        KeLeaveCriticalRegion();
        break;
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 816) & 0x800) != 0 )
    {
      EtwpLogPmcCounterRundown(a1, *(_DWORD *)a1);
    }
    if ( (*(_DWORD *)(a1 + 816) & 0x1000000) != 0 )
    {
      EtwpStackRundown(*(_QWORD *)(a1 + 1056), v4, *(_DWORD *)a1);
    }
  }
  if ( !_InterlockedExchange((volatile __int32 *)(a1 + 320), 0) )
  {
    return 2147483685LL;
  }
  v8 = *(_QWORD *)(a1 + 1344);
  if ( v8 )
  {
    v18 = *(_EX_TIMER **)(v8 + 8);
    if ( v18 )
    {
      ExCancelTimer(v18, 0LL);
    }
  }
  *(_QWORD *)(*(_QWORD *)(v4 + 712) + 8LL * *(unsigned int *)a1) = a1 | 1;
  if ( KeGetEffectiveIrql() > 2u )
  {
    if ( !_interlockedbittestandset((volatile signed __int32 *)(a1 + 824), 8u) )
    {
      KeInsertQueueDpc((PRKDPC)(a1 + 568), 0LL, 0LL);
    }
  }
  else
  {
    KeSetEvent((PRKEVENT)(a1 + 480), 0, 0);
  }
  EtwpSendSessionNotification(a1, 2, 0);
  return 0LL;
}
