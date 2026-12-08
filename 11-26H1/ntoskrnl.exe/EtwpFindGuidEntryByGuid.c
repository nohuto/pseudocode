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

_QWORD *__fastcall EtwpFindGuidEntryByGuid(__int64 a1, GUID *a2, unsigned int a3)
{
  struct _KLOCK_ENTRIES *v3; // r9
  _QWORD *v4; // r14
  __int64 v6; // rcx
  struct _KTHREAD *CurrentThread; // rax
  _QWORD **v8; // rdi
  unsigned __int64 *v9; // rbp
  void *v10; // rdx
  AutoBoost *v11; // rsi
  _QWORD *i; // rdx
  __int64 v13; // rax
  signed __int64 j; // r8
  signed __int64 v15; // rax

  v4 = 0LL;
  v6 = 56LL * ((a2->Data1 ^ *(_DWORD *)&a2->Data2 ^ *(_DWORD *)a2->Data4 ^ *(_DWORD *)&a2->Data4[4]) & 0x3F) + a1;
  CurrentThread = KeGetCurrentThread();
  v8 = (_QWORD **)(v6 + 16 * (a3 + 45LL));
  --CurrentThread->KernelApcDisable;
  v9 = (unsigned __int64 *)(v6 + 768);
  v11 = (AutoBoost *)KeAbPreAcquire(v6 + 768, 0LL, 0LL, v3);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v9, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v9, 0, v11, (struct _KLOCK_ENTRIES *)v9);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v10);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  for ( i = *v8; i != v8; i = (_QWORD *)*i )
  {
    v13 = *(_QWORD *)&a2->Data1 - i[5];
    if ( *(_QWORD *)&a2->Data1 == i[5] )
    {
      v13 = *(_QWORD *)a2->Data4 - i[6];
    }
    if ( !v13 )
    {
      _m_prefetchw(i + 4);
      for ( j = i[4]; j; j = v15 )
      {
        v15 = _InterlockedCompareExchange64(i + 4, j + 1, j);
        if ( j == v15 )
        {
          if ( j < 0 )
          {
            KeBugCheckEx(0x11Du, 9uLL, (ULONG_PTR)i, 0LL, 0LL);
          }
          v4 = i;
          goto LABEL_18;
        }
      }
    }
  }
LABEL_18:
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v9, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v9);
  }
  KeAbPostRelease((ULONG_PTR)v9);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  return v4;
}
