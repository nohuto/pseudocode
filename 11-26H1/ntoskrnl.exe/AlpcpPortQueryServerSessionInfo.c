/*
 * XREFs of AlpcpPortQueryServerSessionInfo
 * Callers:
 *     NtAlpcQueryInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpReferenceConnectedPort
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PsGetSessionIdEx
 *     RtlWriteULongToUser
 */

__int64 __fastcall AlpcpPortQueryServerSessionInfo(__int64 a1, int *a2, unsigned int a3, _DWORD *a4, char a5)
{
  _QWORD *v8; // rax
  struct _KLOCK_ENTRIES *v9; // r9
  _QWORD *v10; // rsi
  unsigned __int64 *v11; // rdi
  void *v12; // rdx
  AutoBoost *v13; // rbx
  _DWORD *v14; // rbx
  int v15; // esi
  int SessionId; // edi

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v8 = AlpcpReferenceConnectedPort(a1);
  v10 = v8;
  if ( !v8 )
  {
    return 3221225485LL;
  }
  v11 = v8 + 44;
  v13 = (AutoBoost *)KeAbPreAcquire((__int64)(v8 + 44), 0LL, 0LL, v9);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v11, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v11, 0, v13, (struct _KLOCK_ENTRIES *)v11);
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
  v14 = 0LL;
  if ( (v10[3] & 1) == 0 )
  {
    v14 = (_DWORD *)v10[3];
  }
  if ( v14 )
  {
    ObfReferenceObjectWithTag(v14, 'cplA');
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v11, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(v11);
  }
  KeAbPostRelease((ULONG_PTR)v11);
  ObfDereferenceObject(v10);
  if ( !v14 )
  {
    return 3221225485LL;
  }
  v15 = v14[116];
  SessionId = PsGetSessionIdEx((__int64)v14);
  ObfDereferenceObjectWithTag(v14, 'cplA');
  if ( a3 >= 8 )
  {
    if ( a5 )
    {
      RtlWriteULongToUser(a2, SessionId);
    }
    else
    {
      *a2 = SessionId;
    }
    if ( a5 )
    {
      RtlWriteULongToUser(a2 + 1, v15);
    }
    else
    {
      a2[1] = v15;
    }
  }
  if ( a4 )
  {
    if ( a5 )
    {
      RtlWriteULongToUser(a4, 8);
    }
    else
    {
      *a4 = 8;
    }
  }
  return a3 < 8 ? 0xC0000004 : 0;
}
