/*
 * XREFs of AlpcpInsertResourcePort
 * Callers:
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSecurityContext
 *     AlpcpMapLegacyPortRemoteView
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall AlpcpInsertResourcePort(__int64 a1, __int64 a2)
{
  unsigned __int64 *v2; // rbx
  AutoBoost *v5; // rax
  void *v6; // rdx
  AutoBoost *v7; // rdi
  _QWORD *v8; // rcx

  v2 = (unsigned __int64 *)(a1 + 328);
  v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 328), 0LL);
  v7 = v5;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v2, v5, (struct _KTHREAD *)v2);
  }
  if ( v7 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v7, v6);
    }
    else
    {
      *((_BYTE *)v7 + 10) = 1;
    }
  }
  v8 = *(_QWORD **)(a1 + 344);
  if ( *v8 != a1 + 336 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a2 - 40) = v8;
  *(_QWORD *)(a2 - 48) = a1 + 336;
  *v8 = a2 - 48;
  *(_QWORD *)(a1 + 344) = a2 - 48;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v2);
  }
  return KeAbPostRelease((ULONG_PTR)v2);
}
