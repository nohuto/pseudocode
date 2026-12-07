/*
 * XREFs of EtwpCompressionProc
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     EtwpCompressPendingBuffers
 *     EtwpRelinquishCompressionTarget
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall EtwpCompressionProc(unsigned int *a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  signed __int32 i; // eax
  bool v6; // zf
  unsigned int v7; // eax
  AutoBoost *v8; // rax
  volatile unsigned __int8 *v9; // rdx
  AutoBoost *v10; // rbp

  for ( i = _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 350, 0xFFFFFFFF);
        ;
        i = _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 350, 0xFFFFFFFF) )
  {
    v6 = i == 2;
    v7 = a1[358];
    if ( !v6 )
    {
      break;
    }
    if ( v7 )
    {
      EtwpCompressPendingBuffers((__int64)a1, a2, a3, a4);
    }
  }
  if ( !v7 )
  {
    v8 = (AutoBoost *)KeAbPreAcquire((__int64)(a1 + 352), 0LL, 0LL, a4);
    v10 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)a1 + 352, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)a1 + 176, v8, (struct _KTHREAD *)(a1 + 352));
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v9) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v10 + 33), v9, 1);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
    EtwpRelinquishCompressionTarget((__int64)a1);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)a1 + 176, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)a1 + 176);
    }
    KeAbPostRelease((ULONG_PTR)(a1 + 352));
  }
  ExReleaseRundownProtectionCacheAwareEx(
    *(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(*((_QWORD *)a1 + 170) + 704LL) + 8LL * *a1),
    1u);
}
