/*
 * XREFs of AlpcpWaitForPortReferences
 * Callers:
 *     NtAlpcQueryInformation
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall AlpcpWaitForPortReferences(__int64 a1, unsigned int *a2, int a3, _DWORD *a4, char a5)
{
  LONG ULongFromUser; // eax
  volatile signed __int64 *v9; // rbx
  struct _KLOCK_ENTRIES *v10; // r9
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // rdi
  unsigned int v14; // edi
  struct _KLOCK_ENTRIES *v15; // r9
  AutoBoost *v16; // rax
  void *v17; // rdx
  AutoBoost *v18; // r15
  _KEVENT Event[3]; // [rsp+38h] [rbp-50h] BYREF

  memset(Event, 0, 32);
  if ( !a1 || a3 != 4 )
  {
    return 3221225485LL;
  }
  if ( a5 )
  {
    ULongFromUser = RtlReadULongFromUser(a2);
  }
  else
  {
    ULongFromUser = *a2;
  }
  Event[1].Header.LockNV = ULongFromUser;
  if ( a4 )
  {
    if ( a5 )
    {
      RtlWriteULongToUser(a4, 0);
    }
    else
    {
      *a4 = 0;
    }
  }
  if ( *(_DWORD *)(a1 + 404) == Event[1].Header.LockNV )
  {
    return 0LL;
  }
  KeInitializeEvent(Event, SynchronizationEvent, 0);
  v9 = (volatile signed __int64 *)(a1 + 352);
  v11 = (AutoBoost *)KeAbPreAcquire(a1 + 352, 0LL, 0LL, v10);
  v13 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 352), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 352), v11, (struct _KTHREAD *)(a1 + 352));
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
  if ( *(_QWORD *)(a1 + 408) )
  {
    v14 = -1073741811;
  }
  else if ( *(_DWORD *)(a1 + 404) == Event[1].Header.LockNV )
  {
    v14 = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 408) = Event;
    if ( (_InterlockedExchangeAdd64(v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 352));
    }
    KeAbPostRelease(a1 + 352);
    while ( 1 )
    {
      v14 = KeWaitForSingleObject(Event, WrUserRequest, 0, 1u, 0LL);
      if ( !v14 )
      {
        break;
      }
      if ( (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) != 0 )
      {
        v14 = -1073741749;
        break;
      }
    }
    v16 = (AutoBoost *)KeAbPreAcquire(a1 + 352, 0LL, 0LL, v15);
    v18 = v16;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v9, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 352), v16, (struct _KTHREAD *)(a1 + 352));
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
    *(_QWORD *)(a1 + 408) = 0LL;
  }
  if ( (_InterlockedExchangeAdd64(v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 352));
  }
  KeAbPostRelease(a1 + 352);
  return v14;
}
