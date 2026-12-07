/*
 * XREFs of AlpcpTryLockForCachedReferenceBlob
 * Callers:
 *     AlpcpCancelMessagesByRequestor
 *     AlpcpReceiveMessagePort
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 */

char __fastcall AlpcpTryLockForCachedReferenceBlob(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int64 BugCheckParameter4; // rax

  v5 = (AutoBoost *)KeAbPreAcquire(BugCheckParameter2 - 16, 0LL, 1LL, a4);
  if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter2 - 16), 0LL) )
  {
    if ( v5 )
    {
      KeAbPostReleaseEx((struct _KTHREAD *)(BugCheckParameter2 - 16), (unsigned __int64)v5);
    }
    return 0;
  }
  else
  {
    if ( v5 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v5, v6);
      }
      else
      {
        *((_BYTE *)v5 + 10) = 1;
      }
    }
    *(_BYTE *)(BugCheckParameter2 - 32) |= 1u;
    BugCheckParameter4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter2 - 24), 0x10000uLL)
                       + 0x10000;
    if ( BugCheckParameter4 <= 0 )
    {
      KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 0x27uLL, BugCheckParameter4);
    }
    return 1;
  }
}
