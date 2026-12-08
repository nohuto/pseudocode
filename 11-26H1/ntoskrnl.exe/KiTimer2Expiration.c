/*
 * XREFs of KiTimer2Expiration
 * Callers:
 *     KiRetireDpcList
 *     KiTimerExpirationDpc
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     KiAcquireKobjectLockSafe
 *     KiAcquireSpinLockInstrumented
 *     KiCheckAndRearmForceIdle
 *     KiExpireTimer2
 *     KiInsertTimer2
 *     KiProcessThreadWaitList
 *     KiReleaseSpinLockInstrumented
 *     KiRemoveTimer2
 *     KiSendClockInterruptToTargetProcessor
 *     KiUpdateTimer2Flags
 *     KxWaitForSpinLockAndAcquire
 */

unsigned __int64 __fastcall KiTimer2Expiration(struct _KPRCB *a1, ULONGLONG a2, char a3, char a4, __int64 a5)
{
  unsigned __int64 result; // rax
  int v10; // ebx
  int v11; // ebp
  __int64 v12; // rax
  unsigned __int64 v13; // rsi
  __int64 v14; // rdi
  __int64 v15; // rsi
  char v16; // di
  _QWORD *v17; // rbx
  _DWORD *v18; // r14
  volatile signed __int32 *v19; // rsi
  volatile signed __int32 *v20; // rcx
  _QWORD *v21; // rbp
  char v22; // al
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  __int64 v25; // rax
  _QWORD *v26; // rdi
  signed __int32 v27; // edx
  signed __int32 v28; // eax
  signed __int32 v29; // edx
  _QWORD *v30; // rax
  char inserted; // al
  _BYTE v32[8]; // [rsp+30h] [rbp-88h] BYREF
  _QWORD *v33; // [rsp+38h] [rbp-80h] BYREF
  _QWORD **v34; // [rsp+40h] [rbp-78h]
  __int64 v35; // [rsp+48h] [rbp-70h]
  _QWORD v36[2]; // [rsp+50h] [rbp-68h] BYREF
  __int128 v37; // [rsp+60h] [rbp-58h] BYREF
  __int64 retaddr; // [rsp+B8h] [rbp+0h]

  v35 = a5;
  result = KiNextTimer2DueTime;
  v32[0] = 0;
  v37 = 0LL;
  if ( a2 >= KiNextTimer2DueTime )
  {
    v34 = &v33;
    v33 = &v33;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)&KiTimer2CollectionLock, 0LL) )
      {
        KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&KiTimer2CollectionLock);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)&KiTimer2CollectionLock);
    }
    if ( a4 )
    {
      v10 = 0;
      v11 = 7;
    }
    else
    {
      if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
      {
        *(_QWORD *)&v37 = a2;
        v36[0] = &v37;
        BYTE8(v37) = 1;
        v36[1] = 16LL;
        EtwTraceKernelEvent((__int64)v36, 1u, 0x40020000u, 3920, 0x602u);
      }
      v10 = 1;
      v11 = (a3 != 0) + 3;
    }
    do
    {
      v12 = *((_QWORD *)&KiTimer2Collections + 3 * v10 + 1);
      v13 = (unsigned __int64)&KiTimer2Collections + 24 * v10;
      if ( (v12 & 1) != 0 )
      {
        if ( v12 == 1 )
        {
          v14 = 0LL;
        }
        else
        {
          v14 = v12 ^ (v13 | 1);
        }
      }
      else
      {
        v14 = *((_QWORD *)&KiTimer2Collections + 3 * v10 + 1);
      }
      v15 = v13 | 1;
      while ( v14 )
      {
        v25 = 0LL;
        if ( v10 >= 3 )
        {
          v25 = 24LL;
        }
        v26 = (_QWORD *)(v14 - v25);
        if ( a2 < v26[6] )
        {
          break;
        }
        KiRemoveTimer2((__int64)(v26 - 3));
        v27 = *((_DWORD *)v26 - 6);
        v28 = _InterlockedCompareExchange((volatile signed __int32 *)v26 - 6, v27 & 0xFFFFF0FF | 0x200, v27);
        if ( v27 != v28 )
        {
          do
          {
            v29 = v28;
            v28 = _InterlockedCompareExchange((volatile signed __int32 *)v26 - 6, v28 & 0xFFFFF0FF | 0x200, v28);
          }
          while ( v29 != v28 );
        }
        v30 = v34;
        if ( *v34 != &v33 )
        {
          __fastfail(3u);
        }
        v26[1] = v34;
        *v26 = &v33;
        *v30 = v26;
        v34 = (_QWORD **)v26;
        v14 = *((_QWORD *)&KiTimer2Collections + 3 * v10 + 1);
        if ( (v14 & 1) != 0 )
        {
          if ( v14 == 1 )
          {
            v14 = 0LL;
          }
          else
          {
            v14 ^= v15;
          }
        }
      }
      ++v10;
    }
    while ( v10 < v11 );
    v16 = 0;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)&KiTimer2CollectionLock, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)&KiTimer2CollectionLock, retaddr);
    }
    v17 = v33;
    if ( v33 != &v33 )
    {
      v18 = (_DWORD *)v35;
      while ( 1 )
      {
        v19 = (volatile signed __int32 *)(v17 - 3);
        v20 = (volatile signed __int32 *)(v17 - 3);
        v21 = v17;
        v17 = (_QWORD *)*v17;
        KiAcquireKobjectLockSafe(v20);
        v22 = *((_BYTE *)v21 - 23);
        v23 = (unsigned __int64)v19;
        if ( (v22 & 2) != 0 )
        {
          break;
        }
        if ( (v22 & 8) != 0 )
        {
          inserted = KiInsertTimer2((__int64)v19, 0, v32);
          v23 = (unsigned __int64)v19;
          if ( !inserted )
          {
            break;
          }
          KiUpdateTimer2Flags(v19, 1, 0);
        }
        else
        {
          KiUpdateTimer2Flags(v19, 0, 4);
        }
LABEL_20:
        if ( v17 == &v33 )
        {
          if ( v16 )
          {
            KiCheckAndRearmForceIdle();
          }
          goto LABEL_23;
        }
      }
      if ( (*((_BYTE *)v21 + 105) & 2) != 0 )
      {
        v16 = 1;
      }
      KiExpireTimer2(v23, (__int64)a1, a2, v18);
      goto LABEL_20;
    }
LABEL_23:
    if ( a1->DeferredReadyListHead.Next )
    {
      KiProcessThreadWaitList(a1, 1, 0, 2);
    }
    v24 = qword_140F279E8;
    if ( qword_140F27A00 < (unsigned __int64)qword_140F279E8 )
    {
      v24 = qword_140F27A00;
    }
    result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + KeMaximumIncrement;
    if ( v24 < result )
    {
      if ( !KiClockOwnerOneShotRequest )
      {
        return KiSendClockInterruptToTargetProcessor(KiClockTimerOwner);
      }
      if ( v24 < KiClockOwnerOneShotRequest )
      {
        result = (unsigned int)KeMinimumIncrement;
        if ( KiClockOwnerOneShotRequest - v24 > (unsigned int)KeMinimumIncrement )
        {
          return KiSendClockInterruptToTargetProcessor(KiClockTimerOwner);
        }
      }
    }
  }
  return result;
}
