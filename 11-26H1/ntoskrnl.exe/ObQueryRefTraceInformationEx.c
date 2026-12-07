/*
 * XREFs of ObQueryRefTraceInformationEx
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     memset_0
 *     ObpGetPoolTags
 *     ObpTraceFreeMemory
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall ObQueryRefTraceInformationEx(__int64 a1, unsigned int a2, unsigned int *a3)
{
  char PreviousMode; // r12
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v6; // r9
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rbx
  volatile void *v10; // r9
  unsigned int v11; // edi
  int PoolTags; // ebx
  volatile void *v14; // [rsp+30h] [rbp-98h]
  PVOID P[2]; // [rsp+38h] [rbp-90h] BYREF
  int Source; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17; // [rsp+58h] [rbp-70h]
  char v18; // [rsp+60h] [rbp-68h]
  unsigned __int16 Length; // [rsp+68h] [rbp-60h]
  __int16 v20; // [rsp+6Ah] [rbp-5Eh]
  volatile void *v21; // [rsp+70h] [rbp-58h]
  unsigned __int16 v22; // [rsp+78h] [rbp-50h]
  __int16 v23; // [rsp+7Ah] [rbp-4Eh]
  volatile void *v24; // [rsp+80h] [rbp-48h]
  int v25; // [rsp+88h] [rbp-40h]
  int v26; // [rsp+8Ch] [rbp-3Ch]

  memset_0(&Source, 0, 0x40uLL);
  *(_OWORD *)P = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)&ObpStackTraceLock, 0LL, 0LL, v6);
  v9 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ObpStackTraceLock, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(&ObpStackTraceLock, v7, (struct _KTHREAD *)&ObpStackTraceLock);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v8);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  Source = 2;
  v18 = ((ObpTraceFlags & 2) != 0) | v18 & 0xF0 | ((ObpTraceFlags & 0x40) != 0 ? 2 : 0) | ((ObpTraceFlags & 0x10) != 0
                                                                                         ? 4
                                                                                         : 0) | ((ObpTraceFlags & 0x80u) != 0
                                                                                               ? 8
                                                                                               : 0);
  v17 = ObpTraceMemoryLimits;
  v25 = ObpMaxObjectRefTraces;
  v26 = ObpTracedObjectLimit;
  v10 = (volatile void *)a1;
  v14 = (volatile void *)(a1 + 64);
  if ( (ObpTraceFlags & 0x20) != 0 )
  {
    Length = ObpRuntimeTraceProcessName.Length;
    v20 = ObpRuntimeTraceProcessName.Length + 2;
    v21 = (volatile void *)(a1 + 64);
    v14 = (volatile void *)(a1
                          + 2
                          * (((unsigned __int64)(unsigned __int16)(ObpRuntimeTraceProcessName.Length + 2) >> 1) + 32));
    v11 = (unsigned __int16)(ObpRuntimeTraceProcessName.Length + 2) + 64;
  }
  else
  {
    v11 = 64;
  }
  if ( (ObpTraceFlags & 0x10) != 0 )
  {
    PoolTags = ObpGetPoolTags((__int64)P);
    if ( PoolTags < 0 )
    {
      goto LABEL_27;
    }
    v22 = (unsigned __int16)P[0];
    v23 = LOWORD(P[0]) + 2;
    v24 = v14;
    v11 += (unsigned __int16)(LOWORD(P[0]) + 2);
    v10 = (volatile void *)a1;
  }
  if ( v11 <= a2 )
  {
    if ( PreviousMode )
    {
      RtlCopyToUser(v10, &Source, 0x40uLL);
    }
    else
    {
      RtlCopyVolatileMemory(v10, &Source, 0x40uLL);
    }
    if ( (ObpTraceFlags & 0x20) != 0 )
    {
      if ( PreviousMode )
      {
        RtlCopyToUser(v21, ObpRuntimeTraceProcessName.Buffer, Length);
      }
      else
      {
        RtlCopyVolatileMemory(v21, ObpRuntimeTraceProcessName.Buffer, Length);
      }
    }
    if ( (ObpTraceFlags & 0x10) != 0 )
    {
      if ( PreviousMode )
      {
        RtlCopyToUser(v24, P[1], v22);
      }
      else
      {
        RtlCopyVolatileMemory(v24, P[1], v22);
      }
    }
    PoolTags = 0;
  }
  else
  {
    PoolTags = -1073741820;
  }
LABEL_27:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ObpStackTraceLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ObpStackTraceLock);
  }
  KeAbPostRelease((ULONG_PTR)&ObpStackTraceLock);
  KeLeaveGuardedRegion();
  if ( ((int)(PoolTags + 0x80000000) < 0 || PoolTags == -1073741820) && a3 )
  {
    *a3 = v11;
  }
  if ( P[1] )
  {
    ObpTraceFreeMemory(P[1]);
  }
  return (unsigned int)PoolTags;
}
