/*
 * XREFs of RtlpStackDbSegmentRemoveRef
 * Callers:
 *     RtlpStackDbEntryCleanup
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 */

void __fastcall RtlpStackDbSegmentRemoveRef(__int64 a1, __int64 a2)
{
  signed __int64 v2; // r8
  signed __int64 i; // rax
  struct _KTHREAD *CurrentThread; // rax
  volatile signed __int64 *v7; // rdi
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbp
  unsigned int v11; // r10d
  _QWORD *j; // rdx
  __int64 v13; // [rsp+20h] [rbp-48h]

  v2 = *(_QWORD *)(a2 + 16);
  for ( i = v2; (i & 0xFFFFFFFFFFFFFFLL) != 1; v2 = i )
  {
    i = _InterlockedCompareExchange64(
          (volatile signed __int64 *)(a2 + 16),
          (v2 - 1) ^ (v2 ^ (v2 - 1)) & 0xFF00000000000000uLL,
          v2);
    if ( v2 == i )
    {
      break;
    }
  }
  if ( (v2 & 0xFFFFFFFFFFFFFFuLL) <= 1 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    v7 = (volatile signed __int64 *)(a1 + 40);
    v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 40), 0LL);
    v10 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 40), 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 40), v8, (struct _KTHREAD *)(a1 + 40));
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
    if ( (_InterlockedDecrement64((volatile signed __int64 *)(a2 + 16)) & 0xFFFFFFFFFFFFFFLL) != 0 )
    {
      if ( (_InterlockedExchangeAdd64(v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 40));
      }
      KeAbPostRelease(a1 + 40);
      KeLeaveGuardedRegion();
    }
    else
    {
      v11 = *(_DWORD *)(a1 + 4);
      v13 = *(_QWORD *)(a2 + 8) & (-1LL << (v11 & 0x1F));
      for ( j = (_QWORD *)(*(_QWORD *)(a1 + 8)
                         + 8LL
                         * (((v11 >> 5) - 1) & (37
                                              * (37
                                               * (37
                                                * (37
                                                 * (37 * (37 * (37 * (unsigned __int8)v13 + BYTE1(v13)) + BYTE2(v13))
                                                  + BYTE3(v13))
                                                 + BYTE4(v13))
                                                + BYTE5(v13))
                                               + BYTE6(v13))
                                              + HIBYTE(v13)
                                              - 877075889))); (*j & 1) == 0; j = (_QWORD *)*j )
      {
        if ( *j == a2 )
        {
          *j = *(_QWORD *)a2;
          --*(_DWORD *)a1;
          *(_QWORD *)a2 |= 0x8000000000000002uLL;
          break;
        }
      }
      if ( (_InterlockedExchangeAdd64(v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 40));
      }
      KeAbPostRelease(a1 + 40);
      KeLeaveGuardedRegion();
      guard_dispatch_icall_no_overrides(a2, *(_QWORD *)(a1 + 64));
    }
  }
}
