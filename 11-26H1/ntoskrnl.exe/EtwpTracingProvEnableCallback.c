/*
 * XREFs of EtwpTracingProvEnableCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwEventEnabled
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpEventWriteEnableInfo
 *     EtwpEventWriteGuidEntry
 *     EtwpEventWriteRegEntry
 *     EtwpEventWriteTemplateSession
 *     EtwpGetNextGuidEntry
 *     EtwpReleaseLoggerContext
 *     ExfAcquirePushLockExclusiveEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memcmp
 */

void __fastcall EtwpTracingProvEnableCallback(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        struct _KLOCK_ENTRIES *MatchAnyKeyword)
{
  __int64 v4; // rcx
  char v5; // bp
  unsigned int i; // ebx
  unsigned int *v7; // rax
  __int64 v8; // rcx
  unsigned int *v9; // rdi
  _DWORD *j; // rdx
  struct _KTHREAD *CurrentThread; // rcx
  volatile signed __int32 *v12; // rsi
  AutoBoost *v13; // rax
  void *v14; // rdx
  AutoBoost *v15; // rdi
  __int64 v16; // rcx
  unsigned int k; // edi
  __int64 v18; // rcx
  unsigned __int64 v19; // rax
  signed __int64 v20; // r8
  __int64 v21; // rtt
  _QWORD *NextGuidEntry; // rax
  struct _KLOCK_ENTRIES *v23; // r9
  __int64 v24; // rbx
  _DWORD *m; // rdx
  struct _KLOCK_ENTRIES *v26; // r9
  struct _KTHREAD *v27; // rax
  AutoBoost *v28; // rax
  void *v29; // rdx
  AutoBoost *v30; // rdi
  __int64 v31; // rcx
  unsigned int n; // edi
  __int64 v33; // rcx
  _QWORD *ii; // rdi
  __int64 v35; // rcx
  unsigned __int64 v36; // rax
  signed __int64 v37; // r8
  __int64 v38; // rtt
  _QWORD *v39; // rax
  _QWORD *v40; // rbx

  if ( ControlCode == 2 )
  {
    v4 = EtwpHostSiloState;
    v5 = 0;
    for ( i = 0; i < *(_DWORD *)(EtwpHostSiloState + 16); ++i )
    {
      v7 = EtwpAcquireLoggerContextByLoggerId(v4, i, 0);
      v9 = v7;
      if ( v7 )
      {
        EtwpEventWriteTemplateSession(v8, (const EVENT_DESCRIPTOR *)ETW_EVENT_SESSION_INFO, (__int64)v7);
        EtwpReleaseLoggerContext(v9, 0);
      }
      v4 = EtwpHostSiloState;
    }
    for ( j = 0LL; ; j = (_DWORD *)v24 )
    {
      NextGuidEntry = EtwpGetNextGuidEntry(v4, j, 2u, MatchAnyKeyword);
      v24 = (__int64)NextGuidEntry;
      if ( !NextGuidEntry )
      {
        break;
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v12 = (volatile signed __int32 *)(NextGuidEntry + 83);
      v13 = (AutoBoost *)KeAbPreAcquire((__int64)(NextGuidEntry + 83), 0LL, 0LL, v23);
      v15 = v13;
      if ( _interlockedbittestandset64(v12, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v24 + 664), v13, (struct _KTHREAD *)(v24 + 664));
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
      *(_QWORD *)(v24 + 672) = KeGetCurrentThread();
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_GROUP_ENTRY_INFO) )
      {
        EtwpEventWriteGuidEntry(v16, &ETW_EVENT_GROUP_ENTRY_INFO, v24);
      }
      for ( k = 0; k < 0x10; ++k )
      {
        if ( *(_DWORD *)(v24 + 32LL * k + 128) && EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_ENABLE_INFO) )
        {
          EtwpEventWriteEnableInfo(v18, v24, k);
        }
      }
      *(_QWORD *)(v24 + 672) = 0LL;
      _m_prefetchw((const void *)(v24 + 664));
      v19 = *(_QWORD *)(v24 + 664);
      v20 = v19 - 16;
      if ( v19 >> 4 <= 1 )
      {
        v20 = 0LL;
      }
      if ( (v19 & 2) != 0
        || (v21 = *(_QWORD *)(v24 + 664),
            v21 != _InterlockedCompareExchange64((volatile signed __int64 *)(v24 + 664), v20, v19)) )
      {
        ExfReleasePushLock((struct _LIST_ENTRY *)(v24 + 664));
      }
      KeAbPostRelease(v24 + 664);
      KeLeaveCriticalRegion();
      v4 = EtwpHostSiloState;
    }
    for ( m = 0LL; ; m = v40 )
    {
      v39 = EtwpGetNextGuidEntry(EtwpHostSiloState, m, 0, v23);
      v40 = v39;
      if ( !v39 )
      {
        break;
      }
      if ( memcmp(v39 + 5, &EventTracingProvGuid, 0x10uLL) )
      {
        v27 = KeGetCurrentThread();
        --v27->KernelApcDisable;
        v28 = (AutoBoost *)KeAbPreAcquire((__int64)(v40 + 83), 0LL, 0LL, v26);
        v30 = v28;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v40 + 166, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v40 + 83, v28, (struct _KTHREAD *)(v40 + 83));
        }
        if ( v30 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v30, v29);
          }
          else
          {
            *((_BYTE *)v30 + 10) = 1;
          }
        }
        v5 = 1;
        v40[84] = KeGetCurrentThread();
      }
      if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_GUID_ENTRY_INFO) )
      {
        EtwpEventWriteGuidEntry(v31, &ETW_EVENT_GUID_ENTRY_INFO, (__int64)v40);
      }
      for ( n = 0; n < 0x10; ++n )
      {
        if ( LODWORD(v40[4 * n + 16]) && EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_ENABLE_INFO) )
        {
          EtwpEventWriteEnableInfo(v33, (__int64)v40, n);
        }
      }
      for ( ii = (_QWORD *)v40[7]; ii != v40 + 7; ii = (_QWORD *)*ii )
      {
        if ( EtwEventEnabled(EtwpEventTracingProvRegHandle, &ETW_EVENT_REG_ENTRY_INFO) )
        {
          EtwpEventWriteRegEntry(v35, (__int64)ii);
        }
      }
      if ( v5 )
      {
        v40[84] = 0LL;
        _m_prefetchw(v40 + 83);
        v36 = v40[83];
        v37 = v36 - 16;
        if ( v36 >> 4 <= 1 )
        {
          v37 = 0LL;
        }
        if ( (v36 & 2) != 0 || (v38 = v40[83], v38 != _InterlockedCompareExchange64(v40 + 83, v37, v36)) )
        {
          ExfReleasePushLock((struct _LIST_ENTRY *)(v40 + 83));
        }
        KeAbPostRelease((ULONG_PTR)(v40 + 83));
        KeLeaveCriticalRegion();
        v5 = 0;
      }
    }
  }
}
