/*
 * XREFs of AlpcpReferenceConnectedPort
 * Callers:
 *     AlpcpExposeAttributes
 *     AlpcpImpersonateMessage
 *     AlpcpPortQueryConnectedSidInfo
 *     AlpcpPortQueryServerSessionInfo
 *     NtAlpcImpersonateClientOfPort
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObReferenceObjectSafe
 *     PsReferenceSiloContext
 */

void *__fastcall AlpcpReferenceConnectedPort(__int64 a1)
{
  __int64 v2; // rsi
  void *v3; // rdi
  void *v4; // rdx
  AutoBoost *v5; // rbp
  int v6; // eax

  if ( (*(_DWORD *)(a1 + 416) & 6) != 2 )
  {
    v2 = *(_QWORD *)(a1 + 16);
    v3 = 0LL;
    if ( !v2 )
    {
      return v3;
    }
    v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v2 - 16), 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v2 - 16), 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v2 - 16, 0LL, v5, v2 - 16);
    }
    if ( v5 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v5, v4);
      }
      else
      {
        *((_BYTE *)v5 + 10) = 1;
      }
    }
    v6 = *(_DWORD *)(a1 + 416) & 6;
    if ( v6 == 4 )
    {
      v3 = *(void **)(v2 + 8);
    }
    else
    {
      if ( v6 != 6 )
      {
LABEL_14:
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v2 - 16), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v2 - 16);
        }
        KeAbPostRelease(v2 - 16);
        return v3;
      }
      v3 = *(void **)(v2 + 16);
    }
    if ( v3 && !ObReferenceObjectSafe(v3) )
    {
      v3 = 0LL;
    }
    goto LABEL_14;
  }
  PsReferenceSiloContext((PVOID)a1);
  return (void *)a1;
}
