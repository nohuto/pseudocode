/*
 * XREFs of ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     LookUpTableFlushComplete
 */

void __fastcall TlgAggregateInternalProviderCallback(const struct _GUID *a1, int a2, __int64 a3, __int64 a4)
{
  AutoBoost *v4; // rax
  void *v5; // rdx
  __int64 i; // rbx

  if ( a2 == 2 && a4 == 32 )
  {
    v4 = (AutoBoost *)KeAbPreAcquire((__int64)&qword_140EF0500, 0LL, 1LL, (struct _KLOCK_ENTRIES *)0x20);
    if ( _interlockedbittestandset64((volatile signed __int32 *)&qword_140EF0500, 0LL) )
    {
      if ( v4 )
      {
        KeAbPostReleaseEx((struct _KTHREAD *)&qword_140EF0500, (unsigned __int64)v4);
      }
    }
    else
    {
      if ( v4 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v4, v5);
        }
        else
        {
          *((_BYTE *)v4 + 10) = 1;
        }
      }
      for ( i = qword_140EF0508; i; i = *(_QWORD *)(i + 352) )
      {
        LookUpTableFlushComplete(i);
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140EF0500, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140EF0500);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140EF0500);
    }
  }
}
