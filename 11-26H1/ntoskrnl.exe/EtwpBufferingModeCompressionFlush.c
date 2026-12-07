/*
 * XREFs of EtwpBufferingModeCompressionFlush
 * Callers:
 *     EtwpBufferingModeFlush
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     EtwpCompressPendingBuffers
 *     EtwpRelinquishCompressionTarget
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall EtwpBufferingModeCompressionFlush(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KLOCK_ENTRIES *v5; // r9
  AutoBoost *v6; // rax
  volatile unsigned __int8 *v7; // rdx
  AutoBoost *v8; // rdi

  if ( *(_DWORD *)(a1 + 1432) )
  {
    EtwpCompressPendingBuffers(a1, a2, a3, a4);
    v6 = (AutoBoost *)KeAbPreAcquire(a1 + 1408, 0LL, 0LL, v5);
    v8 = v6;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 1408), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 1408), v6, (struct _KTHREAD *)(a1 + 1408));
    }
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v7) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v8 + 33), v7, 1);
      }
      else
      {
        *((_BYTE *)v8 + 10) = 1;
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
