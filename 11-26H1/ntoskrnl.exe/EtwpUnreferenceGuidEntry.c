/*
 * XREFs of EtwpUnreferenceGuidEntry
 * Callers:
 *     EtwGetProviderIdFromHandle
 *     EtwpAddGuidEntry
 *     EtwpAddRegEntryToGroup
 *     EtwpClearSessionAndUnreferenceEntry
 *     EtwpDeleteRegistrationObject
 *     EtwpEnableGuid
 *     EtwpFindOrCreateGuidEntry
 *     EtwpFreeGuidEntry
 *     EtwpGetGuidList
 *     EtwpGetNextGuidEntry
 *     EtwpGetTraceGroupInfo
 *     EtwpGetTraceGuidInfo
 *     EtwpNotifyDisallowedGuidChange
 *     EtwpNotifyGuid
 *     EtwpRegisterKMProvider
 *     EtwpRegisterUMProvider
 *     EtwpUpdateGuidEnableInfo
 *     EtwUnregister
 *     NtTraceEvent
 *     SendCaptureStateNotificationsWorker
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpFreeGuidEntry
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall EtwpUnreferenceGuidEntry(_QWORD *BugCheckParameter2)
{
  __int64 v2; // rbx
  __int64 v4; // rbp
  __int64 v5; // rdx
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v7; // rbp
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // r14
  __int64 v11; // rax
  _QWORD *v12; // rcx

  v2 = _InterlockedDecrement64(BugCheckParameter2 + 4);
  if ( v2 )
  {
    if ( v2 < 0 )
    {
      KeBugCheckEx(0x11Du, 9uLL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
    }
    return v2;
  }
  else
  {
    v4 = BugCheckParameter2[81];
    v5 = 56LL
       * ((*((_DWORD *)BugCheckParameter2 + 10) ^ *((_DWORD *)BugCheckParameter2 + 11) ^ *((_DWORD *)BugCheckParameter2
                                                                                         + 12) ^ *((_DWORD *)BugCheckParameter2
                                                                                                 + 13)) & 0x3F);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v7 = (struct _KTHREAD *)(v5 + v4 + 768);
    v8 = (AutoBoost *)KeAbPreAcquire(v7, 0LL);
    v10 = v8;
    if ( _interlockedbittestandset64(&v7->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v7, v8, v7);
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
    v11 = *BugCheckParameter2;
    if ( *(_QWORD **)(*BugCheckParameter2 + 8LL) != BugCheckParameter2
      || (v12 = (_QWORD *)BugCheckParameter2[1], (_QWORD *)*v12 != BugCheckParameter2) )
    {
      __fastfail(3u);
    }
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&v7->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&v7->Header.Lock);
    }
    KeAbPostRelease((ULONG_PTR)v7);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    EtwpFreeGuidEntry(BugCheckParameter2);
    return 0LL;
  }
}
