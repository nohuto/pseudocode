/*
 * XREFs of ObQueryRefTraceInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     ObpGetPoolTags
 *     ObpTraceFreeMemory
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall ObQueryRefTraceInformation(
        char *Destination,
        unsigned int a2,
        unsigned int *a3,
        struct _KLOCK_ENTRIES *a4)
{
  char PreviousMode; // r15
  unsigned int v6; // edi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbx
  char *v11; // r12
  int PoolTags; // ebx
  PVOID P[2]; // [rsp+30h] [rbp-68h] BYREF
  __int128 Source; // [rsp+40h] [rbp-58h] BYREF
  volatile void *Destinationa[2]; // [rsp+50h] [rbp-48h]
  volatile void *v17; // [rsp+60h] [rbp-38h]

  Source = 0LL;
  *(_OWORD *)Destinationa = 0LL;
  v17 = 0LL;
  *(_OWORD *)P = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v6 = 40;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)&ObpStackTraceLock, 0LL, 0LL, a4);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ObpStackTraceLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&ObpStackTraceLock, v8, (struct _KTHREAD *)&ObpStackTraceLock);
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
  v11 = Destination + 40;
  LOBYTE(Source) = (ObpTraceFlags & 2) != 0;
  BYTE1(Source) = (ObpTraceFlags & 0x40) != 0;
  if ( (ObpTraceFlags & 0x20) != 0 )
  {
    WORD4(Source) = ObpRuntimeTraceProcessName.Length;
    WORD5(Source) = ObpRuntimeTraceProcessName.Length + 2;
    Destinationa[0] = Destination + 40;
    v11 = &Destination[2 * ((unsigned __int64)(unsigned __int16)(ObpRuntimeTraceProcessName.Length + 2) >> 1) + 40];
    v6 = (unsigned __int16)(ObpRuntimeTraceProcessName.Length + 2) + 40;
  }
  if ( (ObpTraceFlags & 0x10) != 0 )
  {
    PoolTags = ObpGetPoolTags((__int64)P);
    if ( PoolTags < 0 )
    {
      goto LABEL_26;
    }
    LOWORD(Destinationa[1]) = P[0];
    WORD1(Destinationa[1]) = LOWORD(P[0]) + 2;
    v17 = v11;
    v6 += (unsigned __int16)(LOWORD(P[0]) + 2);
  }
  if ( v6 <= a2 )
  {
    if ( PreviousMode )
    {
      RtlCopyToUser(Destination, &Source, 0x28uLL);
    }
    else
    {
      RtlCopyVolatileMemory(Destination, &Source, 0x28uLL);
    }
    if ( (ObpTraceFlags & 0x20) != 0 )
    {
      if ( PreviousMode )
      {
        RtlCopyToUser(Destinationa[0], ObpRuntimeTraceProcessName.Buffer, WORD4(Source));
      }
      else
      {
        RtlCopyVolatileMemory(Destinationa[0], ObpRuntimeTraceProcessName.Buffer, WORD4(Source));
      }
    }
    if ( (ObpTraceFlags & 0x10) != 0 )
    {
      if ( PreviousMode )
      {
        RtlCopyToUser(v17, P[1], LOWORD(Destinationa[1]));
      }
      else
      {
        RtlCopyVolatileMemory(v17, P[1], LOWORD(Destinationa[1]));
      }
    }
    PoolTags = 0;
  }
  else
  {
    PoolTags = -1073741820;
  }
LABEL_26:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ObpStackTraceLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ObpStackTraceLock);
  }
  KeAbPostRelease((ULONG_PTR)&ObpStackTraceLock);
  KeLeaveGuardedRegion();
  if ( ((int)(PoolTags + 0x80000000) < 0 || PoolTags == -1073741820) && a3 )
  {
    *a3 = v6;
  }
  if ( P[1] )
  {
    ObpTraceFreeMemory(P[1]);
  }
  return (unsigned int)PoolTags;
}
