/*
 * XREFs of AlpcpCaptureSecurityAttributeInternal
 * Callers:
 *     AlpcpCaptureSecurityAttribute
 *     AlpcpCaptureSecurityAttribute32
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpCreateSecurityContext
 *     AlpcpDeleteBlob
 *     AlpcpDereferenceBlobEx
 *     ExfAcquirePushLockSharedEx
 *     ExfAcquireReleasePushLockExclusive
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 */

__int64 __fastcall AlpcpCaptureSecurityAttributeInternal(__int64 a1, int a2, __int64 a3, __int64 *a4, __int64 a5)
{
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rsi
  void *v10; // rdx
  AutoBoost *v11; // r14
  unsigned __int64 v12; // rdi
  ULONG_PTR v13; // rdi
  __int64 BugCheckParameter4; // rax
  __int64 v15; // rdx
  __int64 result; // rax
  __int64 v17; // rdx
  signed __int32 v18[8]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v19; // [rsp+30h] [rbp-38h] BYREF

  v19 = 0LL;
  if ( (a2 & 0xFFFCFFFF) != 0 )
  {
    return 3221225485LL;
  }
  v7 = a2 & 0x10000;
  if ( (a2 & 0x20000) != 0 )
  {
    if ( v7 )
    {
      return 3221225485LL;
    }
  }
  v8 = *a4;
  if ( *a4 == -2 )
  {
    if ( (a2 & 0x20000) != 0 )
    {
      LOBYTE(v7) = 1;
    }
    else if ( v7 )
    {
      return 3221225480LL;
    }
    result = AlpcpCreateSecurityContext((volatile signed __int64 *)a1, KeGetCurrentThread(), v7, a3, (__int64 **)&v19);
    if ( (int)result >= 0 )
    {
      v17 = v19;
      *(_QWORD *)(a5 + 32) = v19;
      if ( (_BYTE)v7 )
      {
        *a4 = *(_QWORD *)(v17 + 8);
      }
    }
    return result;
  }
  v9 = *(_QWORD *)(a1 + 16);
  if ( !v9 || v9 == -40 )
  {
    return 3221225480LL;
  }
  v11 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v9 + 48), 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 48), 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v9 + 48, 0LL, v11, v9 + 48);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v10);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  v12 = (unsigned int)(v8 - 16);
  if ( v12 >= *(_QWORD *)(v9 + 56)
    || (_mm_lfence(), (v13 = *(_QWORD *)(*(_QWORD *)(v9 + 40) + 8 * v12)) == 0)
    || *(_BYTE *)(v13 - 31) != 3 )
  {
LABEL_29:
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 48), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v9 + 48);
    }
    KeAbPostRelease(v9 + 48);
    return 3221225480LL;
  }
  _m_prefetchw((const void *)(v13 - 24));
  BugCheckParameter4 = *(_QWORD *)(v13 - 24);
  do
  {
    if ( BugCheckParameter4 <= 0 )
    {
      if ( BugCheckParameter4 )
      {
        KeBugCheckEx(0x18u, 0LL, v13, 0x20uLL, BugCheckParameter4);
      }
      goto LABEL_29;
    }
    v15 = BugCheckParameter4;
    BugCheckParameter4 = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)(v13 - 24),
                           BugCheckParameter4 + 1,
                           BugCheckParameter4);
  }
  while ( BugCheckParameter4 != v15 );
  if ( BugCheckParameter4 == -1 )
  {
    goto LABEL_29;
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v9 + 48), 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v9 + 48);
  }
  KeAbPostRelease(v9 + 48);
  if ( (*(_BYTE *)(v13 - 32) & 4) != 0 )
  {
    _InterlockedOr(v18, 0);
    if ( (*(_QWORD *)(v13 - 16) & 1) != 0 )
    {
      ExfAcquireReleasePushLockExclusive((struct _KTHREAD *)(v13 - 16));
    }
  }
  if ( a1 == *(_QWORD *)(v13 + 24) )
  {
    if ( v7 )
    {
      if ( AlpcpDeleteBlob(v13) )
      {
        AlpcpDereferenceBlobEx(v13, 1);
      }
      AlpcpDereferenceBlobEx(v13, 1);
      v13 = 0LL;
    }
    *(_QWORD *)(a5 + 32) = v13;
    return 0LL;
  }
  else
  {
    AlpcpDereferenceBlobEx(v13, 1);
    return 3221225506LL;
  }
}
