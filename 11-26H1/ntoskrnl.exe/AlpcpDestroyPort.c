/*
 * XREFs of AlpcpDestroyPort
 * Callers:
 *     AlpcpDeletePort
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreeToNPagedLookasideList
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall AlpcpDestroyPort(__int64 *a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rdi
  __int64 *v9; // rax
  __int64 **v10; // rdx
  void *v11; // rdx

  if ( *a1 )
  {
    v5 = (AutoBoost *)KeAbPreAcquire((__int64)&AlpcpPortListLock, 0LL, 0LL, a4);
    v7 = _interlockedbittestandset64((volatile signed __int32 *)&AlpcpPortListLock, 0LL);
    v8 = v5;
    if ( v7 )
    {
      ExfAcquirePushLockExclusiveEx(&AlpcpPortListLock, v5, (struct _KTHREAD *)&AlpcpPortListLock);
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
    v9 = (__int64 *)*a1;
    if ( *(__int64 **)(*a1 + 8) != a1 || (v10 = (__int64 **)a1[1], *v10 != a1) )
    {
      __fastfail(3u);
    }
    *v10 = v9;
    v9[1] = (__int64)v10;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&AlpcpPortListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&AlpcpPortListLock);
    }
    KeAbPostRelease((ULONG_PTR)&AlpcpPortListLock);
  }
  if ( (a1[52] & 0x200) != 0 )
  {
    v11 = (void *)a1[31];
    if ( v11 )
    {
      ExFreeToNPagedLookasideList(&AlpcpNPLookasides, v11);
    }
  }
}
