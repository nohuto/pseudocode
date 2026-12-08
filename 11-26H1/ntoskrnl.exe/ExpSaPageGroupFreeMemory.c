/*
 * XREFs of ExpSaPageGroupFreeMemory
 * Callers:
 *     ExpSaAllocatorFree
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     RtlClearBitsEx
 */

bool __fastcall ExpSaPageGroupFreeMemory(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  struct _KLOCK_ENTRIES *v3; // r9
  unsigned __int64 *v4; // rdi
  unsigned __int64 v5; // r14
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rsi
  bool v11; // bl

  v4 = (unsigned __int64 *)(a1 + 24);
  v5 = a3;
  v8 = (AutoBoost *)KeAbPreAcquire(a1 + 24, 0LL, 0LL, v3);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v4, v8, (struct _KTHREAD *)v4);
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
  RtlClearBitsEx((_RTL_BITMAP_EX *)(a1 + 48), (a2 >> 4) & 0x1FF, v5);
  *(_DWORD *)(a1 + 36) += v5;
  v11 = *(_DWORD *)(a1 + 36) == 512;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  return v11;
}
