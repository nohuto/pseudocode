/*
 * XREFs of ObpLockChildDirectory
 * Callers:
 *     ObpCreateSymbolicLinkName
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObDereferenceObjectDeferDeleteWithTag
 */

void __fastcall ObpLockChildDirectory(__int64 *a1, __int64 a2, char a3)
{
  struct _KTHREAD *v4; // rbp
  void *v7; // rdx
  AutoBoost *v8; // r14
  __int64 v9; // rbp
  AutoBoost *v10; // rax
  void *v11; // rdx

  v4 = (struct _KTHREAD *)(a2 + 296);
  if ( a3 )
  {
    v10 = (AutoBoost *)KeAbPreAcquire(v4, 0LL);
    v8 = v10;
    if ( _interlockedbittestandset64(&v4->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v4, v10, v4);
    }
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) == 0 )
      {
        goto LABEL_6;
      }
      AutoBoost::KiAbpPostAcquire(v8, v11);
    }
  }
  else
  {
    v8 = (AutoBoost *)KeAbPreAcquire(v4, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v4->Header.Lock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v4, 0LL, v8, v4);
    }
    if ( v8 )
    {
      if ( (KiAbpGlobalState & 1) == 0 )
      {
LABEL_6:
        *((_BYTE *)v8 + 10) = 1;
        goto LABEL_7;
      }
      AutoBoost::KiAbpPostAcquire(v8, v7);
    }
  }
LABEL_7:
  v9 = *a1;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(*a1 + 296), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v9 + 296);
  }
  KeAbPostRelease(v9 + 296);
  if ( *((_BYTE *)a1 + 22) )
  {
    ObDereferenceObjectDeferDeleteWithTag((PVOID)*a1, 'ULbO');
    *((_BYTE *)a1 + 22) = 0;
  }
  *((_BYTE *)a1 + 21) = a3;
  *a1 = a2;
}
