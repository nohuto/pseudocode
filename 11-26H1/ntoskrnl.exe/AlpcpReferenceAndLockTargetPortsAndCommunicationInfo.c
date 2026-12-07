/*
 * XREFs of AlpcpReferenceAndLockTargetPortsAndCommunicationInfo
 * Callers:
 *     AlpcpDispatchCloseMessage
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     ObfDereferenceObject
 *     ObReferenceObjectSafe
 */

__int64 __fastcall AlpcpReferenceAndLockTargetPortsAndCommunicationInfo(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        struct _KLOCK_ENTRIES *a4)
{
  __int64 *v4; // r15
  unsigned int v6; // ebx
  void *v8; // rdx
  AutoBoost *v9; // rdi
  struct _KLOCK_ENTRIES *v10; // r9
  __int64 *v11; // rdi
  __int64 *v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rdi
  void *v15; // rdx
  AutoBoost *v16; // rsi
  struct _KLOCK_ENTRIES *v17; // r9
  void *v18; // rdx
  AutoBoost *v19; // rsi
  __int64 result; // rax

  v4 = *(__int64 **)(a1 + 16);
  v6 = *(_DWORD *)(a1 + 416);
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)(v4 - 2), 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64(v4 - 2, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx((unsigned __int64 *)v4 - 2, 0, v9, (struct _KLOCK_ENTRIES *)(v4 - 2));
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
  if ( (v6 & 6) == 4 )
  {
    v11 = v4 + 1;
  }
  else
  {
    if ( ((v6 >> 1) & 3) != 1 )
    {
      v12 = v4 + 2;
      v11 = v4 + 2;
      goto LABEL_9;
    }
    v11 = v4;
  }
  v12 = v4;
LABEL_9:
  v13 = *v12;
  v14 = *v11;
  if ( v13 && !ObReferenceObjectSafe((PVOID)v13) )
  {
    v13 = 0LL;
  }
  if ( v14 && !ObReferenceObjectSafe((PVOID)v14) )
  {
    v14 = 0LL;
  }
  if ( v13 && v14 )
  {
    v16 = (AutoBoost *)KeAbPreAcquire(v13 + 352, 0LL, 0LL, v10);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 352), 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((unsigned __int64 *)(v13 + 352), 0, v16, (struct _KLOCK_ENTRIES *)(v13 + 352));
    }
    if ( v16 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v16, v15);
      }
      else
      {
        *((_BYTE *)v16 + 10) = 1;
      }
    }
    if ( v14 != v13 )
    {
      v19 = (AutoBoost *)KeAbPreAcquire(v14 + 352, 0LL, 0LL, v17);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v14 + 352), 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((unsigned __int64 *)(v14 + 352), 0, v19, (struct _KLOCK_ENTRIES *)(v14 + 352));
      }
      if ( v19 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v19, v18);
        }
        else
        {
          *((_BYTE *)v19 + 10) = 1;
        }
      }
    }
    if ( (*(_DWORD *)(v13 + 416) & 0x20) != 0 || (*(_DWORD *)(v14 + 416) & 0x20) != 0 )
    {
      if ( _InterlockedCompareExchange64(v4 - 2, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((unsigned __int64 *)v4 - 2);
      }
      KeAbPostRelease((ULONG_PTR)(v4 - 2));
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 352), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((unsigned __int64 *)(v13 + 352));
      }
      KeAbPostRelease(v13 + 352);
      if ( v14 != v13 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v14 + 352), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((unsigned __int64 *)(v14 + 352));
        }
        KeAbPostRelease(v14 + 352);
      }
      ObfDereferenceObject((PVOID)v13);
      ObfDereferenceObject((PVOID)v14);
      return 3221225527LL;
    }
    else
    {
      *a2 = v13;
      result = 0LL;
      *a3 = v14;
    }
  }
  else
  {
    if ( _InterlockedCompareExchange64(v4 - 2, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((unsigned __int64 *)v4 - 2);
    }
    KeAbPostRelease((ULONG_PTR)(v4 - 2));
    if ( v13 )
    {
      ObfDereferenceObject((PVOID)v13);
    }
    if ( v14 )
    {
      ObfDereferenceObject((PVOID)v14);
    }
    return 3221225527LL;
  }
  return result;
}
