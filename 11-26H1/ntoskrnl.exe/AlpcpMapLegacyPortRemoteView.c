/*
 * XREFs of AlpcpMapLegacyPortRemoteView
 * Callers:
 *     AlpcpAcceptConnectPort
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpInsertResourcePort
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpRemoveResourcePort
 *     AlpcpUnlockBlob
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 */

__int64 __fastcall AlpcpMapLegacyPortRemoteView(
        unsigned __int64 *SiloContext,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // rdi
  unsigned __int64 *v5; // rbx
  void *v8; // rdx
  AutoBoost *v9; // rsi
  __int64 v10; // r8
  struct _KLOCK_ENTRIES *v11; // r9
  unsigned __int64 *v12; // rcx

  v4 = *(_QWORD *)(a2 + 40);
  v5 = SiloContext + 44;
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)(SiloContext + 44), 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v5, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v5, 0, v9, (struct _KLOCK_ENTRIES *)v5);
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
  AlpcpLockForCachedReferenceBlob(*(_QWORD *)(v4 + 16));
  v12 = *(unsigned __int64 **)(v4 + 24);
  if ( SiloContext != v12 )
  {
    AlpcpRemoveResourcePort((__int64)v12, v4, v10, v11);
    ObfDereferenceObject(*(PVOID *)(v4 + 24));
    PsReferenceSiloContext(SiloContext);
    *(_QWORD *)(v4 + 24) = SiloContext;
    AlpcpInsertResourcePort((__int64)SiloContext, v4);
  }
  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_DWORD *)a3 = 24;
  *(_QWORD *)(a3 + 16) = *(_QWORD *)(v4 + 40);
  *(_QWORD *)(a3 + 8) = *(_QWORD *)(v4 + 48);
  AlpcpUnlockBlob(*(_QWORD *)(v4 + 16));
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v5, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v5);
  }
  KeAbPostRelease((ULONG_PTR)v5);
  return 0LL;
}
