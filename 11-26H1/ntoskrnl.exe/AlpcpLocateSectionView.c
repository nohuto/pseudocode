/*
 * XREFs of AlpcpLocateSectionView
 * Callers:
 *     AlpcpCaptureViewAttributeInternal
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpDereferenceBlobEx
 *     AlpcpReferenceBlob
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall AlpcpLocateSectionView(__int64 a1, __int64 a2, __int64 a3, ULONG_PTR *a4)
{
  ULONG_PTR v4; // rbx
  struct _KTHREAD *v6; // rsi
  struct _KTHREAD *v7; // r14
  __int64 **v8; // r15
  void *v9; // rdx
  AutoBoost *v10; // rdi
  int v11; // ebp
  void *v12; // rdx
  AutoBoost *v13; // rdi
  __int64 *v14; // rax
  ULONG_PTR v16; // rdi

  v4 = 0LL;
  *a4 = 0LL;
  v6 = (struct _KTHREAD *)(a2 + 352);
  v7 = (struct _KTHREAD *)(a2 + 328);
  v8 = (__int64 **)(a2 + 336);
  do
  {
    v10 = (AutoBoost *)KeAbPreAcquire(v6, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v6->Header.Lock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v6, 0LL, v10, v6);
    }
    if ( v10 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v10, v9);
      }
      else
      {
        *((_BYTE *)v10 + 10) = 1;
      }
    }
    v11 = 0;
    v13 = (AutoBoost *)KeAbPreAcquire(v7, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v7->Header.Lock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v7, 0LL, v13, v7);
    }
    if ( v13 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v13, v12);
      }
      else
      {
        *((_BYTE *)v13 + 10) = 1;
      }
    }
    v14 = *v8;
    while ( v14 != (__int64 *)v8 )
    {
      if ( *((_BYTE *)v14 + 17) == 6 && v14[11] == a3 )
      {
        v16 = (ULONG_PTR)(v14 + 6);
        if ( AlpcpReferenceBlob((ULONG_PTR)(v14 + 6)) )
        {
          v4 = v16;
          v11 = -1073741823;
        }
        else
        {
          v11 = -1073741267;
        }
        break;
      }
      v14 = (__int64 *)*v14;
      v11 = 0;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v7->Header.Lock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v7);
    }
    KeAbPostRelease((ULONG_PTR)v7);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v6->Header.Lock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v6);
    }
    KeAbPostRelease((ULONG_PTR)v6);
  }
  while ( v11 == -1073741267 );
  if ( v4 )
  {
    if ( *(_QWORD *)(*(_QWORD *)(v4 + 16) + 16LL) == a1 )
    {
      *a4 = v4;
      return 0LL;
    }
    AlpcpDereferenceBlobEx(v4, 1);
  }
  return 3221225793LL;
}
