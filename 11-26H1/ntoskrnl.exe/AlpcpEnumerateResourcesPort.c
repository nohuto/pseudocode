/*
 * XREFs of AlpcpEnumerateResourcesPort
 * Callers:
 *     NtAlpcDeleteSectionView
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpViewSearchCallbackFunction
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall AlpcpEnumerateResourcesPort(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v4; // r14
  int v7; // esi
  void *v8; // rdx
  AutoBoost *v9; // rbx
  __int64 **v10; // rdi
  __int64 *i; // rbx

  v4 = (unsigned __int64 *)(a1 + 328);
  v7 = 0;
  v9 = (AutoBoost *)KeAbPreAcquire(a1 + 328, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v4, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v4, 0, v9, (struct _KLOCK_ENTRIES *)v4);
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
  v10 = (__int64 **)(a1 + 336);
  for ( i = *v10; i != (__int64 *)v10; i = (__int64 *)*i )
  {
    if ( *((_BYTE *)i + 17) == 6 )
    {
      v7 = AlpcpViewSearchCallbackFunction((ULONG_PTR)(i + 6), a4);
      if ( v7 < 0 )
      {
        break;
      }
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v4, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v4);
  }
  KeAbPostRelease((ULONG_PTR)v4);
  return (unsigned int)v7;
}
