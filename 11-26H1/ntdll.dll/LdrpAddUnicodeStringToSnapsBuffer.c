/*
 * XREFs of LdrpAddUnicodeStringToSnapsBuffer
 * Callers:
 *     LdrpLogInternal
 * Callees:
 *     memmove
 *     NtClose
 *     NtSetInformationThread
 *     RtlBackoff
 *     RtlEnterCriticalSection
 *     RtlpNotOwnerCriticalSection
 *     RtlpWakeByAddress
 *     RtlRaiseStatus
 *     ZwCreateEvent
 *     ZwSetEventEx
 */

void __fastcall LdrpAddUnicodeStringToSnapsBuffer(const void **a1)
{
  int v2; // edi
  __int16 v3; // ax
  size_t v4; // rsi
  char *v5; // r14
  unsigned __int16 v6; // r8
  unsigned int v7; // edx
  signed __int64 v8; // rbx
  signed __int32 LockCount; // esi
  void *LockSemaphore; // rdi
  int v11; // r9d
  int v12; // ecx
  int v13; // eax
  _QWORD *SchedulerSharedDataSlot; // r9
  unsigned int i; // edx
  __int64 v16; // rcx
  _BYTE *v17; // rbx
  _QWORD *v18; // r9
  unsigned int j; // ecx
  __int64 v20; // rdx
  unsigned __int16 v21; // di
  unsigned int v22; // edx
  signed __int32 v23[8]; // [rsp+0h] [rbp-68h] BYREF
  __int128 ThreadInformation; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v25; // [rsp+78h] [rbp+10h] BYREF
  HANDLE EventHandle; // [rsp+80h] [rbp+18h] BYREF

  if ( !qword_1801C87A8 )
  {
    return;
  }
  RtlEnterCriticalSection(&LdrpSnapsLock);
  v2 = *(unsigned __int16 *)a1;
  if ( (_WORD)v2 )
  {
    v3 = HIWORD(LdrpSnapsUnicodeString);
    if ( v2 + (unsigned int)(unsigned __int16)LdrpSnapsUnicodeString > HIWORD(LdrpSnapsUnicodeString) )
    {
      LOWORD(LdrpSnapsUnicodeString) = 0;
      v6 = 0;
      v21 = *(_WORD *)a1;
      if ( !*(_WORD *)a1 )
      {
        goto LABEL_5;
      }
      if ( v21 > HIWORD(LdrpSnapsUnicodeString) )
      {
        goto LABEL_5;
      }
      v5 = (char *)qword_1801C87A8;
      v4 = *(unsigned __int16 *)a1;
      memmove(qword_1801C87A8, a1[1], v4);
      v3 = HIWORD(LdrpSnapsUnicodeString);
      v6 = v21 + LdrpSnapsUnicodeString;
      v22 = (unsigned __int16)(v21 + LdrpSnapsUnicodeString) + 1;
      LOWORD(LdrpSnapsUnicodeString) = v21 + LdrpSnapsUnicodeString;
      if ( v22 >= HIWORD(LdrpSnapsUnicodeString) )
      {
        goto LABEL_5;
      }
    }
    else
    {
      v4 = *(unsigned __int16 *)a1;
      v5 = (char *)qword_1801C87A8 + 2 * ((unsigned __int64)(unsigned __int16)LdrpSnapsUnicodeString >> 1);
      memmove(v5, a1[1], v4);
      v3 = HIWORD(LdrpSnapsUnicodeString);
      v6 = v2 + LdrpSnapsUnicodeString;
      v7 = (unsigned __int16)(v2 + LdrpSnapsUnicodeString) + 1;
      LOWORD(LdrpSnapsUnicodeString) = v2 + LdrpSnapsUnicodeString;
      if ( v7 >= HIWORD(LdrpSnapsUnicodeString) )
      {
        goto LABEL_5;
      }
    }
    *(_WORD *)&v5[2 * (v4 >> 1)] = 0;
  }
  v3 = HIWORD(LdrpSnapsUnicodeString);
  v6 = LdrpSnapsUnicodeString;
LABEL_5:
  if ( v6 == v3 )
  {
    qword_1801C8798 = (__int64)qword_1801C87A8;
    LOWORD(LdrpSnapsUnicodeString2) = 0;
  }
  else
  {
    v3 = v3 - v6 - 2;
    LOWORD(LdrpSnapsUnicodeString2) = v3;
    qword_1801C8798 = (__int64)qword_1801C87A8 + 2 * ((unsigned __int64)v6 >> 1) + 2;
  }
  HIWORD(LdrpSnapsUnicodeString2) = v3;
  if ( !--LdrpSnapsLock.RecursionCount )
  {
    LdrpSnapsLock.OwningThread = 0LL;
    v8 = -1LL;
    LockCount = _InterlockedCompareExchange(&LdrpSnapsLock.LockCount, -1, -2);
    if ( LockCount == -2 )
    {
      SchedulerSharedDataSlot = NtCurrentTeb()->SchedulerSharedDataSlot;
      if ( SchedulerSharedDataSlot )
      {
        for ( i = 0; i < 8; ++i )
        {
          v16 = SchedulerSharedDataSlot[i];
          v17 = &SchedulerSharedDataSlot[i];
          if ( (v16 & 0x7FFFFFFFFFFFFFFCLL) == ((unsigned __int64)&LdrpSnapsLock & 0x7FFFFFFFFFFFFFFCLL) )
          {
            *v17 = v16 | 2;
            if ( (char)v17[7] < 0 )
            {
LABEL_31:
              ThreadInformation = 0LL;
              *(_QWORD *)&ThreadInformation = (v17 - (char *)NtCurrentTeb()->SchedulerSharedDataSlot) >> 3;
              NtSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadUpdateLockOwnership, &ThreadInformation, 0x10u);
            }
LABEL_32:
            *(_QWORD *)v17 = 0LL;
            return;
          }
        }
      }
    }
    else
    {
      if ( (LdrpSnapsLock.LockCount & 1) != 0 )
      {
        RtlpNotOwnerCriticalSection(&LdrpSnapsLock);
      }
      LockSemaphore = LdrpSnapsLock.LockSemaphore;
      if ( !LdrpSnapsLock.LockSemaphore )
      {
        EventHandle = (HANDLE)-1LL;
        if ( RtlpForceCSToUseEvents )
        {
          if ( ZwCreateEvent(&EventHandle, 0x100003u, 0LL, SynchronizationEvent, 0) >= 0 )
          {
            v8 = (signed __int64)EventHandle;
          }
          else
          {
            EventHandle = (HANDLE)-1LL;
          }
        }
        LockSemaphore = (void *)_InterlockedCompareExchange64(
                                  (volatile signed __int64 *)&LdrpSnapsLock.LockSemaphore,
                                  v8,
                                  0LL);
        if ( LockSemaphore )
        {
          if ( EventHandle != (HANDLE)-1LL )
          {
            NtClose(EventHandle);
          }
          EventHandle = LockSemaphore;
        }
        else
        {
          LockSemaphore = EventHandle;
        }
      }
      v25 = 0;
      v11 = 3;
      while ( 1 )
      {
        v12 = 1;
        if ( (LockCount & 2) != 0 )
        {
          v12 = v11;
        }
        if ( LockCount == _InterlockedCompareExchange(&LdrpSnapsLock.LockCount, LockCount + v12, LockCount) )
        {
          break;
        }
        RtlBackoff(&v25);
        _m_prefetchw(&LdrpSnapsLock.LockCount);
        LockCount = LdrpSnapsLock.LockCount;
      }
      if ( (LockCount & 2) != 0 )
      {
        if ( LockSemaphore == (void *)-1LL )
        {
          _InterlockedOr(v23, 0);
          RtlpWakeByAddress((unsigned __int64)&LdrpSnapsLock.LockCount, 0, (_RTL_SRWLOCK *)&LdrpSnapsLock);
        }
        else
        {
          v13 = ZwSetEventEx(LockSemaphore, 0LL);
          if ( v13 < 0 )
          {
            RtlRaiseStatus(v13);
          }
        }
      }
      v18 = NtCurrentTeb()->SchedulerSharedDataSlot;
      if ( v18 )
      {
        for ( j = 0; j < 8; ++j )
        {
          v20 = v18[j];
          v17 = &v18[j];
          if ( (v20 & 0x7FFFFFFFFFFFFFFCLL) == ((unsigned __int64)&LdrpSnapsLock & 0x7FFFFFFFFFFFFFFCLL) )
          {
            *v17 = v20 | 2;
            if ( (char)v17[7] >= 0 )
            {
              goto LABEL_32;
            }
            goto LABEL_31;
          }
        }
      }
    }
  }
}
