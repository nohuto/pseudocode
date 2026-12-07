/*
 * XREFs of SshpSessionManagerSendControlEvent
 * Callers:
 *     PopBootBatteryStatusWorker
 *     SshpSessionManagerTraceSystemStart
 *     SshSessionManagerTraceAcDcStateChange
 *     SshSessionManagerTraceBatteryCountChange
 *     SshSessionManagerTraceCsEnterReason
 *     SshSessionManagerTraceCsExitReason
 *     SshSessionManagerTraceDirtyTransition
 *     SshSessionManagerTracePostSleepNotification
 *     SshSessionManagerTracePreSleepNotification
 *     SshSessionManagerTraceShutdownAction
 *     SshSessionManagerTraceSystemStop
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     KeResetEvent
 *     memmove
 *     RtlGetSystemTimePrecise
 *     SshpWorkItemQueue
 *     SSHSupportReleasePushLockExclusive
 */

__int64 __fastcall SshpSessionManagerSendControlEvent(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v7; // rax
  void *v8; // rdx
  signed __int8 v9; // cf
  AutoBoost *v10; // rbx
  ULONGLONG SystemTimePrecise; // rax
  unsigned int v12; // edx
  void *v13; // rbx
  int i; // edi
  unsigned int v16; // ebp
  unsigned __int16 v17; // ax
  unsigned int v18; // r15d
  __int64 v19; // rax
  char *v20; // r13
  __int64 v21; // rbx
  __int64 v22; // rcx
  __int128 v23; // [rsp+20h] [rbp-68h]

  v7 = (AutoBoost *)KeAbPreAcquire((__int64)&SshpSessionManagerLock, 0LL, 0LL, a4);
  v9 = _interlockedbittestandset64((volatile signed __int32 *)&SshpSessionManagerLock, 0LL);
  v10 = v7;
  if ( v9 )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)&SshpSessionManagerLock,
      v7,
      (struct _KTHREAD *)&SshpSessionManagerLock);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v8);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  SystemTimePrecise = RtlGetSystemTimePrecise();
  v12 = 0;
  v13 = (void *)SystemTimePrecise;
  for ( i = 8; v12 < a2; i += *(_DWORD *)(16 * v22 + a3 + 8) )
  {
    v22 = v12++;
  }
  if ( 1024 - (int)dword_140F0B6E0 >= (unsigned int)(i + 26) )
  {
    KeResetEvent(&stru_140F0B6C8);
    LOWORD(v23) = i;
    WORD1(v23) = *(_WORD *)a1;
    v16 = 32;
    v17 = *(unsigned __int8 *)(a1 + 2);
    v18 = 0;
    DWORD1(v23) = v17;
    v19 = (unsigned int)dword_140F0B6E0;
    v20 = (char *)&SshpSessionManagerContext + (unsigned int)dword_140F0B6E0 + 100;
    *((_QWORD *)&v23 + 1) = *(_QWORD *)&SLEEPSTUDY_ETW_PROVIDER.Data1;
    *(_OWORD *)v20 = v23;
    *((_QWORD *)v20 + 2) = *(_OWORD *)&_mm_unpackhi_pd(
                                         (__m128d)SLEEPSTUDY_ETW_PROVIDER,
                                         (__m128d)SLEEPSTUDY_ETW_PROVIDER);
    for ( *(HANDLE *)((char *)&SshpSessionManagerContext + v19 + 124) = v13; v18 < a2; ++v18 )
    {
      v21 = 16LL * v18;
      memmove(&v20[v16], *(const void **)(a3 + v21), *(unsigned int *)(a3 + v21 + 8));
      v16 += *(_DWORD *)(a3 + v21 + 8);
    }
    *(_WORD *)&v20[v16] = i + 26;
    LODWORD(dword_140F0B6E0) = i + dword_140F0B6E0 + 26;
    if ( SshpSessionManagerContext )
    {
      SshpWorkItemQueue((_WORK_QUEUE_ITEM *)&qword_140F0B688);
    }
  }
  return SSHSupportReleasePushLockExclusive((volatile signed __int64 *)&SshpSessionManagerLock);
}
