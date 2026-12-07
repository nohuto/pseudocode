/*
 * XREFs of IommupHvCreateSvmPasidSpace
 * Callers:
 *     IommupGetSystemContext
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall IommupHvCreateSvmPasidSpace(int a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  int v6; // ebx
  AutoBoost *v7; // rax
  volatile unsigned __int8 *v8; // rdx
  signed __int8 v9; // cf
  AutoBoost *v10; // rsi

  if ( !IommupHvSvmEnabled )
  {
    return 3221225659LL;
  }
  if ( IommupHvSvmPasidSpaceCreated )
  {
    return a1 != IommupHvSvmDomain ? 0xC00000BB : 0;
  }
  v6 = 0;
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)&IommupHvGlobalPushLock, 0LL, 0LL, a4);
  v9 = _interlockedbittestandset64((volatile signed __int32 *)&IommupHvGlobalPushLock, 0LL);
  v10 = v7;
  if ( v9 )
  {
    ExfAcquirePushLockExclusiveEx(&IommupHvGlobalPushLock, v7, (struct _KTHREAD *)&IommupHvGlobalPushLock);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v8) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v10 + 33), v8, 1);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  if ( IommupHvSvmPasidSpaceCreated )
  {
    if ( IommupHvSvmDomain != a1 )
    {
      v6 = -1073741637;
    }
    goto LABEL_17;
  }
  if ( IommupHvPasidSpaceCreated )
  {
    goto LABEL_16;
  }
  v6 = guard_dispatch_icall_no_overrides(0LL, (unsigned int)IommupHvMaximumAsids);
  if ( v6 >= 0 )
  {
    IommupHvPasidSpaceCreated = 1;
LABEL_16:
    IommupHvSvmDomain = a1;
    IommupHvSvmPasidSpaceCreated = 1;
  }
LABEL_17:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&IommupHvGlobalPushLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&IommupHvGlobalPushLock);
  }
  KeAbPostRelease((ULONG_PTR)&IommupHvGlobalPushLock);
  return (unsigned int)v6;
}
