/*
 * XREFs of EtwpGetNextGuidEntry
 * Callers:
 *     EtwpDisableTraceProviders
 *     EtwpEnumerateTraceGuids
 *     EtwpEventTracingCounterSetCallback
 *     EtwpGetGuidList
 *     EtwpSetProviderBinaryTracking
 *     EtwpTracingProvEnableCallback
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpUnreferenceGuidEntry
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall EtwpGetNextGuidEntry(__int64 a1, _DWORD *a2, unsigned int a3, struct _KLOCK_ENTRIES *a4)
{
  char v4; // r12
  _QWORD *v5; // r14
  _QWORD *v6; // rbx
  __int64 v7; // r13
  __int64 v8; // rbp
  _QWORD **v9; // r15
  __int64 v10; // rcx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v12; // rsi
  void *v13; // rdx
  AutoBoost *v14; // rdi
  signed __int64 v15; // r9
  _QWORD **v16; // rax
  _QWORD *v17; // r8
  signed __int64 i; // rdx
  signed __int64 v19; // rax
  __int64 v21; // [rsp+80h] [rbp+8h]

  v4 = 0;
  v5 = 0LL;
  v6 = a2;
  v7 = a1;
  if ( a2 )
  {
    a1 += 56LL * ((a2[10] ^ a2[11] ^ a2[12] ^ a2[13]) & 0x3F);
  }
  v8 = 16LL * a3;
  v9 = (_QWORD **)(a1 + v8 + 720);
  v10 = a1 + 720;
  while ( 1 )
  {
    CurrentThread = KeGetCurrentThread();
    v21 = v10;
    --CurrentThread->KernelApcDisable;
    v12 = (unsigned __int64 *)(v10 + 48);
    v14 = (AutoBoost *)KeAbPreAcquire(v10 + 48, 0LL, 0LL, a4);
    v15 = 17LL;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v12, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v12, 0, v14, (struct _KLOCK_ENTRIES *)v12);
      v15 = 17LL;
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
    v16 = v9;
    if ( v6 )
    {
      v16 = (_QWORD **)v6;
    }
    v17 = *v16;
LABEL_12:
    if ( v17 != v9 )
    {
      v5 = v17;
      _m_prefetchw(v17 + 4);
      for ( i = v17[4]; ; i = v19 )
      {
        if ( !i )
        {
          v17 = (_QWORD *)*v17;
          goto LABEL_12;
        }
        v19 = _InterlockedCompareExchange64(v17 + 4, i + 1, i);
        if ( i == v19 )
        {
          break;
        }
      }
      if ( i < 0 )
      {
        KeBugCheckEx(0x11Du, 9uLL, (ULONG_PTR)v17, 0LL, 0LL);
      }
      v4 = 1;
    }
    if ( v15 != _InterlockedCompareExchange64((volatile signed __int64 *)v12, 0LL, v15) )
    {
      ExfReleasePushLockShared(v12);
    }
    KeAbPostRelease((ULONG_PTR)v12);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    if ( v6 )
    {
      EtwpUnreferenceGuidEntry(v6);
    }
    if ( v4 )
    {
      return v5;
    }
    if ( v21 == v7 + 4248 )
    {
      return 0LL;
    }
    v6 = 0LL;
    v10 = v21 + 56;
    v9 = (_QWORD **)(v8 + v21 + 56);
  }
}
