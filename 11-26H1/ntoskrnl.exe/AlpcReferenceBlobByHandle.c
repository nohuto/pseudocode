/*
 * XREFs of AlpcReferenceBlobByHandle
 * Callers:
 *     AlpcpCaptureViewAttributeInternal
 *     AlpcpLookupMessage
 *     AlpcpSendMessage
 *     NtAlpcCreateSectionView
 *     NtAlpcDeletePortSection
 *     NtAlpcDeleteResourceReserve
 *     NtAlpcDeleteSecurityContext
 *     NtAlpcImpersonateClientOfPort
 *     NtAlpcRevokeSecurityContext
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfAcquireReleasePushLockExclusive
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

ULONG_PTR __fastcall AlpcReferenceBlobByHandle(__int64 a1, int a2, _DWORD *a3)
{
  volatile signed __int64 *v5; // rbp
  unsigned int v6; // r14d
  void *v7; // rdx
  AutoBoost *v8; // rdi
  ULONG_PTR v9; // rbx
  __int64 BugCheckParameter4; // rax
  __int64 v11; // rdx
  signed __int32 v13[8]; // [rsp+0h] [rbp-48h] BYREF

  if ( !a1 )
  {
    return 0LL;
  }
  v5 = (volatile signed __int64 *)(a1 + 8);
  v6 = a2 - 16;
  v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 8), 0LL);
  if ( _InterlockedCompareExchange64(v5, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v5, 0LL, v8, v5);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v7);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  if ( (unsigned __int64)v6 < *(_QWORD *)(a1 + 16)
    && (_mm_lfence(), (v9 = *(_QWORD *)(*(_QWORD *)a1 + 8LL * v6)) != 0)
    && *(unsigned __int8 *)(v9 - 31) == *a3 )
  {
    _m_prefetchw((const void *)(v9 - 24));
    BugCheckParameter4 = *(_QWORD *)(v9 - 24);
    do
    {
      if ( BugCheckParameter4 <= 0 )
      {
        if ( BugCheckParameter4 )
        {
          KeBugCheckEx(0x18u, 0LL, v9, 0x20uLL, BugCheckParameter4);
        }
        goto LABEL_22;
      }
      v11 = BugCheckParameter4;
      BugCheckParameter4 = _InterlockedCompareExchange64(
                             (volatile signed __int64 *)(v9 - 24),
                             BugCheckParameter4 + 1,
                             BugCheckParameter4);
    }
    while ( BugCheckParameter4 != v11 );
    if ( BugCheckParameter4 == -1 )
    {
      goto LABEL_22;
    }
    if ( _InterlockedCompareExchange64(v5, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v5);
    }
    KeAbPostRelease((ULONG_PTR)v5);
    if ( (*(_BYTE *)(v9 - 32) & 4) != 0 )
    {
      _InterlockedOr(v13, 0);
      if ( (*(_QWORD *)(v9 - 16) & 1) != 0 )
      {
        ExfAcquireReleasePushLockExclusive((struct _KTHREAD *)(v9 - 16));
      }
    }
    return v9;
  }
  else
  {
LABEL_22:
    if ( _InterlockedCompareExchange64(v5, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v5);
    }
    KeAbPostRelease((ULONG_PTR)v5);
    return 0LL;
  }
}
