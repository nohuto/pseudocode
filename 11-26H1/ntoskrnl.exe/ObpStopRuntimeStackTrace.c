/*
 * XREFs of ObpStopRuntimeStackTrace
 * Callers:
 *     ObSetRefTraceInformation
 *     ObSetRefTraceInformationEx
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     ObpDestroyObjectRefsByStack
 *     ObpProcessPushStackInfoList
 *     ObpSetPoolTags
 *     ObpTraceFreeMemory
 *     RtlInitUnicodeStringEx
 *     RtlpInterlockedFlushSList
 *     RtlStackDbContextCleanup
 */

__int64 __fastcall ObpStopRuntimeStackTrace(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rdi
  __int16 *v9; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // r14
  int v12; // edi
  PSLIST_ENTRY v13; // rax
  _QWORD *p_Next; // rsi
  __int64 i; // rbp
  _QWORD *v16; // rcx
  _QWORD *v17; // r15
  void *v18; // rcx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((__int64)&ObpStackTraceLock, 0LL, 0LL, a4);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&ObpStackTraceLock, 0LL);
  v8 = v5;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&ObpStackTraceLock, v5, (struct _KTHREAD *)&ObpStackTraceLock);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v6);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  if ( (ObpTraceFlags & 2) != 0 )
  {
    if ( (ObpRegTraceFlags & 1) != 0 )
    {
      ObpTraceFlags = ObpRegTraceFlags | ObpTraceFlags & 0xFFFFFF0C;
      if ( (ObpRegTraceFlags & 0x10) != 0 && ObpTracePoolTagsBuffer[0] )
      {
        v9 = ObpTracePoolTagsBuffer;
        v10 = -1LL;
        do
        {
          ++v10;
        }
        while ( ObpTracePoolTagsBuffer[v10] );
      }
      else
      {
        v9 = 0LL;
        LODWORD(v10) = 0;
      }
      ObpSetPoolTags((__int64)v9, v10);
      ObpTraceProcessName = (PCUNICODE_STRING)((unsigned __int64)&ObpRegTraceProcessName & -(__int64)((ObpTraceFlags & 0x20) != 0));
    }
    else
    {
      v11 = ObpObjectTable;
      v12 = ObpTraceFlags & 0x80;
      ObpTraceProcessName = 0LL;
      ObpStackSequence = 0;
      v13 = RtlpInterlockedFlushSList(&ObpWorkItemFreeList);
      ObpObjectTable = 0LL;
      p_Next = &v13->Next;
      ObpSetPoolTags(0LL, 0);
      for ( i = 0LL; i != 401; ++i )
      {
        v16 = (_QWORD *)v11[i];
        if ( v16 )
        {
          do
          {
            v17 = (_QWORD *)v16[1];
            *(_BYTE *)(*v16 + 25LL) &= ~1u;
            --ObpNumTracedObjects;
            if ( v12 )
            {
              ObpDestroyObjectRefsByStack(v16);
            }
            else
            {
              ObpTraceFreeMemory(v16);
            }
            v16 = v17;
          }
          while ( v17 );
        }
      }
      v18 = v11;
      while ( 1 )
      {
        ObpTraceFreeMemory(v18);
        if ( !p_Next )
        {
          break;
        }
        v18 = p_Next;
        p_Next = (_QWORD *)*p_Next;
      }
      RtlStackDbContextCleanup();
      ObpTraceFlags &= 0xFFFFFF0C;
    }
    if ( ObpRuntimeTraceProcessName.Buffer )
    {
      ObpTraceFreeMemory(ObpRuntimeTraceProcessName.Buffer);
      RtlInitUnicodeStringEx(&ObpRuntimeTraceProcessName, 0LL);
    }
    ObpProcessPushStackInfoList();
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ObpStackTraceLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ObpStackTraceLock);
  }
  KeAbPostRelease((ULONG_PTR)&ObpStackTraceLock);
  KeLeaveGuardedRegion();
  return 0LL;
}
