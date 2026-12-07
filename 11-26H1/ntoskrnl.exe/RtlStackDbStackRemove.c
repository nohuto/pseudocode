/*
 * XREFs of RtlStackDbStackRemove
 * Callers:
 *     ObpCleanupObjectRefsByStack
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveGuardedRegion
 *     RtlpStackDbEntryCleanup
 */

void __fastcall RtlStackDbStackRemove(__int64 a1, __int64 a2)
{
  signed __int64 v2; // rcx
  signed __int64 i; // rax
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v6; // rax
  void *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rsi
  _QWORD *j; // rdx
  __int64 v11; // [rsp+20h] [rbp-38h]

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
    v6 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&qword_140F14700, 0LL);
    v8 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F14700, 0LL);
    v9 = v6;
    if ( v8 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140F14700, v6, (struct _KTHREAD *)&qword_140F14700);
    }
    if ( v9 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v9, v7);
      }
      else
      {
        *((_BYTE *)v9 + 10) = 1;
      }
    }
    if ( (_InterlockedDecrement64((volatile signed __int64 *)(a2 + 16)) & 0xFFFFFFFFFFFFFFLL) != 0 )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F14700, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F14700);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140F14700);
      KeLeaveGuardedRegion();
    }
    else
    {
      v11 = *(_QWORD *)(a2 + 8) & (-1LL << (BYTE4(qword_140F146F0) & 0x1F));
      for ( j = (_QWORD *)(qword_140F146F8
                         + 8LL
                         * (((HIDWORD(qword_140F146F0) >> 5) - 1) & (37
                                                                   * (37
                                                                    * (37
                                                                     * (37
                                                                      * (37
                                                                       * (37 * (37 * (unsigned __int8)v11 + BYTE1(v11))
                                                                        + BYTE2(v11))
                                                                       + BYTE3(v11))
                                                                      + BYTE4(v11))
                                                                     + BYTE5(v11))
                                                                    + BYTE6(v11))
                                                                   + HIBYTE(v11)
                                                                   - 877075889))); (*j & 1) == 0; j = (_QWORD *)*j )
      {
        if ( *j == a2 )
        {
          *j = *(_QWORD *)a2;
          LODWORD(qword_140F146F0) = qword_140F146F0 - 1;
          *(_QWORD *)a2 |= 0x8000000000000002uLL;
          break;
        }
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F14700, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F14700);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140F14700);
      KeLeaveGuardedRegion();
      RtlpStackDbEntryCleanup((__int64)&ObpStackDbContext, a2);
    }
  }
}
