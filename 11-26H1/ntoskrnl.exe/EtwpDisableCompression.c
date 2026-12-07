/*
 * XREFs of EtwpDisableCompression
 * Callers:
 *     EtwpDequeueBufferPendingCompression
 *     EtwpDequeueFreeBuffer
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpRelinquishCompressionTarget
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeGetEffectiveIrql
 */

void __fastcall EtwpDisableCompression(__int64 a1)
{
  AutoBoost *v2; // rax
  void *v3; // rdx
  AutoBoost *v4; // rsi

  if ( *(_DWORD *)(a1 + 1444) != 1
    && _InterlockedExchange((volatile __int32 *)(a1 + 1432), 0)
    && !*(_DWORD *)(a1 + 1400)
    && KeGetEffectiveIrql() < 2u )
  {
    v2 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 1408), 0LL);
    v4 = v2;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 1408), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 1408), v2, (struct _KTHREAD *)(a1 + 1408));
    }
    if ( v4 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v4, v3);
      }
      else
      {
        *((_BYTE *)v4 + 10) = 1;
      }
    }
    EtwpRelinquishCompressionTarget(a1);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1408), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 1408));
    }
    KeAbPostRelease(a1 + 1408);
  }
}
