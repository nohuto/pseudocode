/*
 * XREFs of AlpcpReferenceMessageByWaitingThread
 * Callers:
 *     AlpcpPortQueryServerInfo
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AlpcpReferenceMessageByWaitingThreadPort
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 */

__int64 __fastcall AlpcpReferenceMessageByWaitingThread(__int64 a1, _QWORD *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  _QWORD *v6; // r14
  PVOID *v7; // rsi
  AutoBoost *v8; // rax
  void *v9; // rdx
  signed __int8 v10; // cf
  AutoBoost *v11; // rbx
  PVOID *i; // rdi
  __int64 v13; // r8
  struct _KLOCK_ENTRIES *v14; // r9
  struct _KLOCK_ENTRIES *v15; // r9
  AutoBoost *v16; // rax
  void *v17; // rdx
  AutoBoost *v18; // rbp
  unsigned int v19; // edi

  v6 = 0LL;
  v7 = 0LL;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)&AlpcpPortListLock, 0LL, 0LL, a4);
  v10 = _interlockedbittestandset64((volatile signed __int32 *)&AlpcpPortListLock, 0LL);
  v11 = v8;
  if ( v10 )
  {
    ExfAcquirePushLockExclusiveEx(&AlpcpPortListLock, v8, (struct _KTHREAD *)&AlpcpPortListLock);
  }
  if ( v11 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v11, v9);
    }
    else
    {
      *((_BYTE *)v11 + 10) = 1;
    }
  }
  for ( i = (PVOID *)AlpcpPortList; i != &AlpcpPortList; i = (PVOID *)*i )
  {
    if ( ObReferenceObjectSafe(i) )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&AlpcpPortListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&AlpcpPortListLock);
      }
      KeAbPostRelease((ULONG_PTR)&AlpcpPortListLock);
      if ( v7 )
      {
        ObfDereferenceObject(v7);
      }
      v7 = i;
      v6 = AlpcpReferenceMessageByWaitingThreadPort(a1, (__int64)i, v13, v14);
      if ( v6 )
      {
        v19 = 0;
        goto LABEL_24;
      }
      v16 = (AutoBoost *)KeAbPreAcquire((__int64)&AlpcpPortListLock, 0LL, 0LL, v15);
      v10 = _interlockedbittestandset64((volatile signed __int32 *)&AlpcpPortListLock, 0LL);
      v18 = v16;
      if ( v10 )
      {
        ExfAcquirePushLockExclusiveEx(&AlpcpPortListLock, v16, (struct _KTHREAD *)&AlpcpPortListLock);
      }
      if ( v18 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v18, v17);
        }
        else
        {
          *((_BYTE *)v18 + 10) = 1;
        }
      }
    }
  }
  v19 = -1073741275;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&AlpcpPortListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&AlpcpPortListLock);
  }
  KeAbPostRelease((ULONG_PTR)&AlpcpPortListLock);
LABEL_24:
  if ( v7 )
  {
    ObfDereferenceObject(v7);
  }
  *a2 = v6;
  return v19;
}
