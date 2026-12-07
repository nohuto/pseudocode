/*
 * XREFs of ObpStartRuntimeStackTraceEx
 * Callers:
 *     ObpStartRuntimeStackTrace
 *     ObSetRefTraceInformationEx
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     ObpInitStackAndObjectTables
 *     ObpSetPoolTags
 *     ObpTraceFreeMemory
 */

__int64 __fastcall ObpStartRuntimeStackTraceEx(
        int a1,
        unsigned __int16 *a2,
        UNICODE_STRING *a3,
        struct _KLOCK_ENTRIES *a4,
        int a5,
        int a6)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v11; // rax
  void *v12; // rdx
  signed __int8 v13; // cf
  AutoBoost *v14; // rbx
  int inited; // ebx
  char v16; // cl
  const UNICODE_STRING *v17; // rax
  int v18; // eax
  int v19; // eax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v11 = (AutoBoost *)KeAbPreAcquire((__int64)&ObpStackTraceLock, 0LL, 0LL, a4);
  v13 = _interlockedbittestandset64((volatile signed __int32 *)&ObpStackTraceLock, 0LL);
  v14 = v11;
  if ( v13 )
  {
    ExfAcquirePushLockExclusiveEx(&ObpStackTraceLock, v11, (struct _KTHREAD *)&ObpStackTraceLock);
  }
  if ( v14 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v14, v12);
    }
    else
    {
      *((_BYTE *)v14 + 10) = 1;
    }
  }
  ObpTraceMemoryLimits = (__int64)a4;
  if ( (ObpTraceFlags & 0xF3) == 0 )
  {
    inited = ObpInitStackAndObjectTables();
    if ( inited < 0 )
    {
      goto LABEL_28;
    }
    goto LABEL_14;
  }
  if ( (a1 & 0x80u) == 0 )
  {
    if ( (ObpTraceFlags & 0x80) != 0 )
    {
      goto LABEL_12;
    }
  }
  else if ( (ObpTraceFlags & 0x80) == 0 )
  {
LABEL_12:
    inited = -1073741811;
    goto LABEL_28;
  }
LABEL_14:
  v16 = a1 | ObpTraceFlags & 0xE;
  ObpTraceFlags = a1 | ObpTraceFlags & 0xFFFFFF0E | 2;
  if ( (v16 & 0x10) != 0 )
  {
    inited = ObpSetPoolTags(*((_QWORD *)a2 + 1), *a2 >> 1);
    if ( inited < 0 )
    {
      goto LABEL_28;
    }
  }
  else
  {
    ObpSetPoolTags(0LL, 0);
  }
  if ( (ObpTraceFlags & 0x20) != 0 )
  {
    if ( ObpRuntimeTraceProcessName.Buffer )
    {
      ObpTraceFreeMemory(ObpRuntimeTraceProcessName.Buffer);
    }
    v17 = &ObpRuntimeTraceProcessName;
    ObpRuntimeTraceProcessName = *a3;
    *a3 = 0LL;
  }
  else
  {
    v17 = 0LL;
  }
  ObpTraceProcessName = v17;
  v18 = a5;
  if ( !a5 )
  {
    v18 = 0xFFFF;
  }
  ObpMaxObjectRefTraces = v18;
  v19 = a6;
  if ( !a6 )
  {
    v19 = -1;
  }
  inited = 0;
  ObpTracedObjectLimit = v19;
LABEL_28:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ObpStackTraceLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ObpStackTraceLock);
  }
  KeAbPostRelease((ULONG_PTR)&ObpStackTraceLock);
  KeLeaveGuardedRegion();
  return (unsigned int)inited;
}
