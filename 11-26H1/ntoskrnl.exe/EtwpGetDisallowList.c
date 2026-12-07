/*
 * XREFs of EtwpGetDisallowList
 * Callers:
 *     NtTraceControl
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpAcquireLoggerContextByLoggerId
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memmove
 *     memset_0
 */

__int64 __fastcall EtwpGetDisallowList(__int64 a1, unsigned __int16 *a2, void *a3, unsigned int *a4)
{
  unsigned int v5; // esi
  unsigned int *v7; // rbp
  struct _KLOCK_ENTRIES *v8; // r9
  void *v9; // rdx
  AutoBoost *v10; // rdi
  unsigned int v11; // edi
  unsigned int v12; // esi

  v5 = *a4;
  v7 = EtwpAcquireLoggerContextByLoggerId(a1, *a2, 0);
  if ( v7 )
  {
    memset_0(a3, 0, *a4);
    v10 = (AutoBoost *)KeAbPreAcquire((__int64)(v7 + 172), 0LL, 0LL, v8);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v7 + 86, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((unsigned __int64 *)v7 + 86, 0, v10, (struct _KLOCK_ENTRIES *)(v7 + 172));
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
    v11 = 16 * *((unsigned __int16 *)v7 + 664);
    if ( v11 <= v5 )
    {
      v12 = 0;
      memmove(a3, *((const void **)v7 + 167), v11);
    }
    else
    {
      v12 = -1073741789;
    }
    *a4 = v11;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v7 + 86, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((unsigned __int64 *)v7 + 86);
    }
    KeAbPostRelease((ULONG_PTR)(v7 + 172));
    ExReleaseRundownProtectionCacheAwareEx(
      *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)v7 + 170) + 704LL) + 8LL * *v7),
      1u);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v12;
}
