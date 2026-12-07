/*
 * XREFs of ObpRegisterObject
 * Callers:
 *     CmpCreateKeyBody
 *     EtwpRegisterUMProvider
 *     IopAllocRealFileObject
 *     NtCreateEvent
 *     ObCreateObject
 *     ObCreateObjectEx
 *     ObpEnableObjectRefTrace
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwTraceObject
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     ObpInitializeObjectRefInfo
 *     ObpInitializeObjectRefsByStack
 *     ObpIsObjectPoolTagTraced
 *     ObpProcessPushStackInfoList
 */

void __fastcall ObpRegisterObject(__int64 a1, char a2)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rsi

  if ( (xmmword_140FC1C10 & 0x80u) != 0LL && a2 == 1 )
  {
    EtwTraceObject(4400, a1);
  }
  if ( (ObpTraceFlags & 0xF3) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&ObpStackTraceLock, 0LL);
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
    if ( (ObpTraceFlags & 0xF3) != 0
      && (*(_BYTE *)(a1 + 25) & 1) == 0
      && (a2 != 1
       || ((ObpTraceFlags & 0x20) == 0 || (KeGetCurrentThread()->ApcState.Process[1].DirectoryTableBase & 0x200) != 0)
       && ObpIsObjectPoolTagTraced(a1)) )
    {
      ObpProcessPushStackInfoList();
      if ( (ObpTraceFlags & 0x80u) != 0 )
      {
        ObpInitializeObjectRefsByStack(a1);
      }
      else
      {
        ObpInitializeObjectRefInfo(a1);
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ObpStackTraceLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ObpStackTraceLock);
    }
    KeAbPostRelease((ULONG_PTR)&ObpStackTraceLock);
    KeLeaveGuardedRegion();
  }
}
