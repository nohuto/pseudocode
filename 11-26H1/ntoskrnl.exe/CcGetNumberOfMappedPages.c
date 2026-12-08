/*
 * XREFs of CcGetNumberOfMappedPages
 * Callers:
 *     <none>
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

void __fastcall CcGetNumberOfMappedPages(__int64 a1, _QWORD *a2, _QWORD *a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // rsi
  AutoBoost *v7; // rbx
  unsigned __int64 v8; // rax
  signed __int64 v9; // r8
  __int64 v10; // rtt

  v4 = *(_QWORD *)(a1 + 8);
  *a2 = 0LL;
  *a3 = 0LL;
  if ( v4 )
  {
    v7 = (AutoBoost *)KeAbPreAcquire(v4 + 104, 0LL, 0LL, a4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 104), 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((unsigned __int64 *)(v4 + 104), 0, v7, (struct _KLOCK_ENTRIES *)(v4 + 104));
    }
    if ( v7 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v7 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v7 + 10) = 1;
      }
    }
    *a2 = (unsigned __int64)*(unsigned int *)(v4 + 548) << 6;
    *a3 = (unsigned __int64)*(unsigned int *)(v4 + 552) << 6;
    _m_prefetchw((const void *)(v4 + 104));
    v8 = *(_QWORD *)(v4 + 104);
    v9 = v8 - 16;
    if ( v8 >> 4 <= 1 )
    {
      v9 = 0LL;
    }
    if ( (v8 & 2) != 0
      || (v10 = *(_QWORD *)(v4 + 104),
          v10 != _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 104), v9, v8)) )
    {
      ExfReleasePushLock((struct _LIST_ENTRY *)(v4 + 104));
    }
    KeAbPostRelease(v4 + 104);
  }
}
