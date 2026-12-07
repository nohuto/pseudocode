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
  unsigned __int64 *v3; // rdi
  unsigned __int64 v4; // r14
  AutoBoost *v7; // rax
  void *v8; // rdx
  AutoBoost *v9; // rsi
  bool v10; // bl

  v3 = (unsigned __int64 *)(a1 + 24);
  v4 = a3;
  v7 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 24), 0LL);
  v9 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, v7, (struct _KTHREAD *)v3);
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
  RtlClearBitsEx(a1 + 48, (a2 >> 4) & 0x1FF, v4);
  *(_DWORD *)(a1 + 36) += v4;
  v10 = *(_DWORD *)(a1 + 36) == 512;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v3);
  }
  KeAbPostRelease((ULONG_PTR)v3);
  return v10;
}
