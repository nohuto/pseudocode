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
  struct _KLOCK_ENTRIES *v1; // r9
  __int64 v3; // rbx
  __int64 v5; // rbp
  __int64 v6; // rdx
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v8; // rbp
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // r14
  _QWORD *v12; // rax
  _QWORD **v13; // rcx

  v3 = _InterlockedDecrement64(BugCheckParameter2 + 4);
  if ( v3 )
  {
    if ( v3 < 0 )
    {
      KeBugCheckEx(0x11Du, 9uLL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
    }
    return v3;
  }
  else
  {
    v5 = BugCheckParameter2[81];
    v6 = 56LL
       * ((*((_DWORD *)BugCheckParameter2 + 10) ^ *((_DWORD *)BugCheckParameter2 + 11) ^ *((_DWORD *)BugCheckParameter2
                                                                                         + 12) ^ *((_DWORD *)BugCheckParameter2
                                                                                                 + 13)) & 0x3F);
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v8 = (unsigned __int64 *)(v6 + v5 + 768);
    v9 = (AutoBoost *)KeAbPreAcquire((__int64)v8, 0LL, 0LL, v1);
    v11 = v9;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v8, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v8, v9, (struct _KTHREAD *)v8);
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
    v12 = (_QWORD *)*BugCheckParameter2;
    if ( *(_QWORD **)(*BugCheckParameter2 + 8LL) != BugCheckParameter2
      || (v13 = (_QWORD **)BugCheckParameter2[1], *v13 != BugCheckParameter2) )
    {
      __fastfail(3u);
    }
    *v13 = v12;
    v12[1] = v13;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v8);
    }
    KeAbPostRelease((ULONG_PTR)v8);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    EtwpFreeGuidEntry(BugCheckParameter2);
    return 0LL;
  }
}
