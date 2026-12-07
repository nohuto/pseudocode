/*
 * XREFs of AlpcpQueryRemoteView
 * Callers:
 *     AlpcpReceiveLegacyConnectionReply
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpLocateView
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpUnlockBlob
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 */

__int64 __fastcall AlpcpQueryRemoteView(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  _QWORD *v4; // rsi
  volatile signed __int64 *v7; // rbx
  void *v8; // rdx
  AutoBoost *v9; // rdi
  void *v10; // rdi
  BOOLEAN v11; // dl
  signed __int64 v12; // rax
  ULONG_PTR v13; // rsi
  _QWORD *View; // rax
  unsigned int v15; // ebx
  bool v17; // zf

  v4 = *(_QWORD **)(a1 + 16);
  v7 = v4 - 2;
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)(v4 - 2), 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64(v4 - 2, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v4 - 2, 0, v9, (struct _KLOCK_ENTRIES *)(v4 - 2));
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
  if ( *v4 && (v10 = (void *)v4[1]) != 0LL )
  {
    if ( (*(_DWORD *)(*v4 + 416LL) & 0x1000) == 0 )
    {
      v10 = (void *)*v4;
    }
    v11 = ObReferenceObjectSafe(v10);
    v12 = _InterlockedCompareExchange64(v7, 0LL, 17LL);
    if ( v11 )
    {
      if ( v12 != 17 )
      {
        ExfReleasePushLockShared(v4 - 2);
      }
      KeAbPostRelease((ULONG_PTR)(v4 - 2));
      v13 = *(_QWORD *)(a2 + 16);
      AlpcpLockForCachedReferenceBlob(v13);
      View = AlpcpLocateView(v13, (__int64)v10);
      if ( View )
      {
        *(_DWORD *)a3 = 24;
        v15 = 0;
        *(_QWORD *)(a3 + 16) = View[5];
        *(_QWORD *)(a3 + 8) = View[6];
      }
      else
      {
        v15 = -1073741670;
      }
      AlpcpUnlockBlob(v13);
      ObfDereferenceObject(v10);
      return v15;
    }
    v17 = v12 == 17;
  }
  else
  {
    v17 = _InterlockedCompareExchange64(v7, 0LL, 17LL) == 17;
  }
  if ( !v17 )
  {
    ExfReleasePushLockShared(v4 - 2);
  }
  KeAbPostRelease((ULONG_PTR)(v4 - 2));
  return 3221225527LL;
}
