/*
 * XREFs of EtwpIsGuidAllowed
 * Callers:
 *     EtwpAddRegEntryToGroup
 *     EtwpIsRegEntryAllowed
 *     EtwpNotifyDisallowedGuidChange
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     bsearch
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

bool __fastcall EtwpIsGuidAllowed(__int64 a1, const void *a2)
{
  volatile signed __int64 *v2; // rbx
  void *v5; // rdx
  AutoBoost *v6; // rsi
  bool v7; // di
  size_t v8; // rax

  v2 = (volatile signed __int64 *)(a1 + 688);
  v6 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 688), 0LL);
  if ( _InterlockedCompareExchange64(v2, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v2, 0LL, v6, v2);
  }
  v7 = 1;
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v5);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  v8 = *(unsigned __int16 *)(a1 + 1328);
  if ( (_WORD)v8 )
  {
    v7 = bsearch(a2, *(const void **)(a1 + 1336), v8, 0x10uLL, EtwpCompareGuid) == 0LL;
  }
  if ( _InterlockedCompareExchange64(v2, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v2);
  }
  KeAbPostRelease((ULONG_PTR)v2);
  return v7;
}
