/*
 * XREFs of AlpcpCreateSectionView
 * Callers:
 *     AlpcpMapLegacyPortView
 *     NtAlpcCreateSectionView
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpCreateRegion
 *     AlpcpCreateView
 *     AlpcpDereferenceBlobEx
 *     AlpcpLockForCachedReferenceBlob
 *     AlpcpUnlockBlob
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall AlpcpCreateSectionView(
        ULONG_PTR BugCheckParameter2,
        unsigned __int64 *SiloContext,
        __int64 a3,
        unsigned __int64 a4,
        _QWORD *a5)
{
  int v9; // ebx
  struct _KLOCK_ENTRIES *v10; // r9
  void *v11; // rdx
  AutoBoost *v12; // rdi
  ULONG_PTR v13; // rsi
  int View; // edi
  ULONG_PTR BugCheckParameter2a; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v17[8]; // [rsp+28h] [rbp-40h] BYREF

  BugCheckParameter2a = 0LL;
  v17[0] = 0LL;
  *a5 = 0LL;
  AlpcpLockForCachedReferenceBlob(BugCheckParameter2);
  v9 = AlpcpCreateRegion(BugCheckParameter2, a3, a4, &BugCheckParameter2a);
  AlpcpUnlockBlob(BugCheckParameter2);
  if ( v9 < 0 )
  {
    return (unsigned int)v9;
  }
  v12 = (AutoBoost *)KeAbPreAcquire((__int64)(SiloContext + 44), 0LL, 0LL, v10);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)SiloContext + 44, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(SiloContext + 44, 0, v12, (struct _KLOCK_ENTRIES *)(SiloContext + 44));
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v12, v11);
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  v13 = BugCheckParameter2a;
  AlpcpLockForCachedReferenceBlob(BugCheckParameter2a);
  View = AlpcpCreateView(v13, (char *)SiloContext, v17);
  AlpcpUnlockBlob(v13);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)SiloContext + 44, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(SiloContext + 44);
  }
  KeAbPostRelease((ULONG_PTR)(SiloContext + 44));
  AlpcpDereferenceBlobEx(v13, 1);
  if ( View < 0 )
  {
    return (unsigned int)View;
  }
  *a5 = v17[0];
  return 0LL;
}
