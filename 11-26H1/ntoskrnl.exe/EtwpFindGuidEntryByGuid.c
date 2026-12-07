/*
 * XREFs of EtwpFindGuidEntryByGuid
 * Callers:
 *     EtwpAddGuidEntry
 *     EtwpBufferingModeFlush
 *     EtwpEnableGuid
 *     EtwpGetTraceGroupInfo
 *     EtwpNotifyDisallowedGuidChange
 *     EtwpNotifyGuid
 *     NtTraceEvent
 *     SendCaptureStateNotificationsWorker
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall EtwpFindGuidEntryByGuid(__int64 a1, _DWORD *a2, unsigned int a3)
{
  _QWORD *v3; // r14
  __int64 v5; // rcx
  struct _KTHREAD *CurrentThread; // rax
  _QWORD **v7; // rdi
  volatile signed __int64 *v8; // rbp
  void *v9; // rdx
  AutoBoost *v10; // rsi
  _QWORD *i; // rdx
  __int64 v12; // rax
  signed __int64 j; // r8
  signed __int64 v14; // rax

  v3 = 0LL;
  v5 = 56LL * ((*a2 ^ a2[1] ^ a2[2] ^ a2[3]) & 0x3F) + a1;
  CurrentThread = KeGetCurrentThread();
  v7 = (_QWORD **)(v5 + 16 * (a3 + 45LL));
  --CurrentThread->KernelApcDisable;
  v8 = (volatile signed __int64 *)(v5 + 768);
  v10 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v5 + 768), 0LL);
  if ( _InterlockedCompareExchange64(v8, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v8, 0LL, v10, v8);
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
  for ( i = *v7; i != v7; i = (_QWORD *)*i )
  {
    v12 = *(_QWORD *)a2 - i[5];
    if ( *(_QWORD *)a2 == i[5] )
    {
      v12 = *((_QWORD *)a2 + 1) - i[6];
    }
    if ( !v12 )
    {
      _m_prefetchw(i + 4);
      for ( j = i[4]; j; j = v14 )
      {
        v14 = _InterlockedCompareExchange64(i + 4, j + 1, j);
        if ( j == v14 )
        {
          if ( j < 0 )
          {
            KeBugCheckEx(0x11Du, 9uLL, (ULONG_PTR)i, 0LL, 0LL);
          }
          v3 = i;
          goto LABEL_18;
        }
      }
    }
  }
LABEL_18:
  if ( _InterlockedCompareExchange64(v8, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v8);
  }
  KeAbPostRelease((ULONG_PTR)v8);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v3;
}
