/*
 * XREFs of PspUpdateSingleProcessAffinity
 * Callers:
 *     PspSetProcessAffinityUpdateMode
 *     PsUpdateActiveProcessAffinity
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PspSetProcessAffinitySafe
 *     PspUpdatePebForAffinityChange
 */

void __fastcall PspUpdateSingleProcessAffinity(
        __int64 a1,
        __int64 a2,
        struct _KAFFINITY_EX *a3,
        struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v7; // rbx
  int v8; // ebp
  int v9; // r14d
  void *v10; // rdx
  AutoBoost *v11; // rsi
  int v12; // eax
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF

  if ( (*(_DWORD *)(a2 + 496) & 0x80000) != 0 )
  {
    v7 = (unsigned __int64 *)(a2 + 456);
    v8 = 0;
    LODWORD(v13) = 0;
    v9 = 0;
    v11 = (AutoBoost *)KeAbPreAcquire(a2 + 456, 0LL, 0LL, a4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v7, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v7, 0, v11, (struct _KLOCK_ENTRIES *)v7);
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
    if ( (*(_DWORD *)(a2 + 496) & 0x80000) != 0 )
    {
      v12 = PspSetProcessAffinitySafe((struct _KPROCESS *)a2, 2, a3, 0LL, (int *)&v13);
      v8 = v13;
      v9 = v12;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v7, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v7);
    }
    KeAbPostRelease((ULONG_PTR)v7);
    if ( v9 >= 0 )
    {
      if ( v8 )
      {
        PspUpdatePebForAffinityChange(a1, a2);
      }
    }
  }
}
