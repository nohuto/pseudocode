/*
 * XREFs of TppSingleTimerExpiration
 * Callers:
 *     TppTimerQueueExpiration
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppEnqueueTimer
 *     TppETWTimerExpiration
 *     TppIteWakeWaiters
 *     TppUpdateSubQueueTimer
 *     TppWaitTimerExpiration
 *     TppWorkPost
 */

__int64 __fastcall TppSingleTimerExpiration(unsigned __int64 a1, _RTL_SRWLOCK *a2, char a3)
{
  _DWORD *SharedData; // rcx
  _BYTE *v7; // rcx
  __int64 v8; // rsi
  char v9; // al
  __int64 v10; // rax
  __int64 result; // rax
  signed __int64 v12; // rdi
  signed __int64 v13; // rdx
  __int64 **v14; // rdi
  __int64 v15; // rcx

  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v7 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v7 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v7 )
  {
    v15 = 1LL;
    if ( !a3 )
    {
      v15 = 16LL;
    }
    TppETWTimerExpiration((__int64)&a2[v15], a1);
  }
  v8 = RtlpFreezeTimeBias;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 240));
  v9 = *(_BYTE *)(a1 + 354);
  *(_BYTE *)(a1 + 354) = 0;
  if ( (v9 & 4) == 0 )
  {
    if ( *(_BYTE *)(a1 + 353) )
    {
      *(_QWORD *)(a1 + 328) = 0LL;
      if ( !TppWaitTimerExpiration(a1) )
      {
        goto LABEL_8;
      }
    }
    else
    {
      v10 = *(unsigned int *)(a1 + 348);
      if ( (_DWORD)v10 )
      {
        v12 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v8 - SharedUserData.InterruptTimeBias;
        if ( a3 )
        {
          *(_QWORD *)(a1 + 328) = v12;
        }
        *(_QWORD *)(a1 + 328) += 10000 * v10;
        v13 = *(_QWORD *)(a1 + 328);
        if ( v13 <= v12 )
        {
          *(_QWORD *)(a1 + 328) = v12 + 10000 * v10 - (v12 - v13) % (10000 * v10);
        }
        _InterlockedIncrement((volatile signed __int32 *)a1);
        RtlAcquireSRWLockExclusive(a2);
        TppEnqueueTimer((__int64)&a2[16], a1);
        TppUpdateSubQueueTimer((__int64)&a2[16], 0);
        RtlReleaseSRWLockExclusive(a2);
      }
    }
    TppWorkPost(a1);
LABEL_8:
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 240));
    goto LABEL_9;
  }
  *(_DWORD *)(a1 + 348) = 0;
  *(_QWORD *)(a1 + 328) = 0LL;
  v14 = *(__int64 ***)(a1 + 336);
  *(_QWORD *)(a1 + 336) = 0LL;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 240));
  TppIteWakeWaiters(v14);
LABEL_9:
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    return (**(__int64 (__fastcall ***)(unsigned __int64))(a1 + 8))(a1);
  }
  return result;
}
