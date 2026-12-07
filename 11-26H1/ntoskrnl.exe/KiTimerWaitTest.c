/*
 * XREFs of KiTimerWaitTest
 * Callers:
 *     KeSetTimer
 *     KeSetTimerEx
 *     KiAdjustTimerDueTimes
 *     KiCommitThreadWait
 *     KiProcessExpiredTimerList
 *     KiResumeThread
 *     KiSetTimerEx
 *     PopFxEnableWorkOrderWatchdog
 * Callees:
 *     Feature_RebaseTimersAfterTimeAdjustments__private_IsEnabledNoReportingNoInline
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiInsertTimerTable
 *     KiTryUnwaitThread
 *     PsTimerResolutionActive
 */

unsigned __int64 __fastcall KiTimerWaitTest(__int64 a1, __int64 a2, unsigned int *a3)
{
  __int64 v3; // rbp
  char v5; // r15
  char v7; // r15
  __int64 v9; // rax
  unsigned __int8 v10; // r13
  unsigned __int64 v11; // rbp
  __int64 v12; // rbx
  bool v13; // cf
  unsigned __int64 v14; // r14
  __int64 v15; // r8
  __int64 *i; // rdx
  int IsEnabledNoReportingNoInline; // eax
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rax
  __int64 *v20; // rbx
  __int64 v21; // rax
  __int64 *v22; // r14
  __int64 **v23; // rcx
  char v24; // cl
  int v25; // eax
  __int64 *v26; // r14
  __int64 *v27; // rcx
  __int64 v28; // rdx
  char v29; // al
  __int64 v30; // r8
  __int64 v31; // rax
  int v33; // [rsp+30h] [rbp-68h]
  __int64 v34; // [rsp+A8h] [rbp+10h] BYREF

  v3 = *(_QWORD *)(a2 + 48);
  v5 = *(_BYTE *)a2;
  v34 = 0LL;
  v7 = v5 & 0x7F;
  v9 = *(int *)(a2 + 60);
  v10 = -1;
  v11 = KiWaitAlways ^ _byteswap_uint64(a2 ^ __ROL8__(KiWaitNever ^ v3, KiWaitNever));
  if ( (_DWORD)v9 )
  {
    v12 = -10000 * v9;
    v10 = 0;
    if ( *(_BYTE *)(a1 + 14650) )
    {
      if ( ++*(_DWORD *)(a1 + 34532) >= 0xBB8u )
      {
        v13 = *(_DWORD *)(a1 + 34536) < 0x5F5E100u;
        *(_DWORD *)(a1 + 34532) = 0;
        if ( v13 )
        {
          *(_DWORD *)(a1 + 34536) += KePseudoHrTimeIncrement;
        }
      }
      v12 -= *(unsigned int *)(a1 + 34536);
    }
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart + v12 - *(_QWORD *)(a2 + 24) >= 0 )
    {
      *(_QWORD *)(a2 + 24) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    v14 = 0LL;
    v33 = *(_DWORD *)a2;
    if ( BYTE1(*(_DWORD *)a2) >= 4u )
    {
      v14 = 10000
          * ((unsigned __int64)(unsigned __int16)((((unsigned __int8)((unsigned __int8)BYTE1(*(_DWORD *)a2) >> 2) >= 8u
                                                  ? 8
                                                  : 0) | ((unsigned __int8)BYTE1(*(_DWORD *)a2) >> 2) & 7) << (((unsigned __int8)((unsigned __int8)BYTE1(*(_DWORD *)a2) >> 2) < 8u) + 2 + ((unsigned __int8)BYTE1(*(_DWORD *)a2) >> 5))) >> 3);
    }
    if ( KiGlobalTimerResolutionRequests )
    {
LABEL_18:
      *(_BYTE *)(a2 + 58) = 0;
    }
    else
    {
      v15 = a2 + 8;
      *(_BYTE *)(a2 + 58) = 1;
      for ( i = *(__int64 **)(a2 + 8); i != (__int64 *)v15; i = (__int64 *)*i )
      {
        if ( *((_BYTE *)i + 16) <= 1u && PsTimerResolutionActive(*(_QWORD *)(i[3] + 544)) )
        {
          goto LABEL_18;
        }
      }
    }
    BYTE1(v33) &= ~1u;
    HIBYTE(v33) = 64;
    do
    {
      *(_QWORD *)(a2 + 24) -= v12;
      IsEnabledNoReportingNoInline = Feature_RebaseTimersAfterTimeAdjustments__private_IsEnabledNoReportingNoInline();
      v18 = *(_QWORD *)(a2 + 24);
      if ( IsEnabledNoReportingNoInline )
      {
        v19 = -1LL;
        if ( v18 + v14 >= v18 )
        {
          v19 = v18 + v14;
        }
      }
      else
      {
        v19 = v18 + v14;
      }
      BYTE2(v33) = v19 >> 18;
      *(_DWORD *)a2 = v33;
    }
    while ( !KiInsertTimerTable(a1, a2, v11, BYTE2(v33), 0LL) );
  }
  *(_DWORD *)(a2 + 4) = 1;
  v20 = (__int64 *)(a2 + 8);
  if ( v7 != 8 )
  {
    v21 = *v20;
    if ( (__int64 *)*v20 == v20 )
    {
      goto LABEL_54;
    }
    while ( 1 )
    {
      v22 = *(__int64 **)v21;
      if ( *(_QWORD *)(*(_QWORD *)v21 + 8LL) != v21 || (v23 = *(__int64 ***)(v21 + 8), *v23 != (__int64 *)v21) )
      {
        __fastfail(3u);
      }
      *v23 = v22;
      v22[1] = (__int64)v23;
      v24 = *(_BYTE *)(v21 + 16);
      switch ( v24 )
      {
        case 1:
          if ( KiTryUnwaitThread(a1, v21, *(unsigned __int16 *)(v21 + 18), 0LL) )
          {
            goto LABEL_35;
          }
          break;
        case 2:
          *(_BYTE *)(v21 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v21 + 24), (_QWORD *)v21);
LABEL_35:
          v25 = *(_DWORD *)(a2 + 4) - 1;
          *(_DWORD *)(a2 + 4) = v25;
          if ( !v25 )
          {
            goto LABEL_54;
          }
          break;
        case 4:
          *(_BYTE *)(v21 + 17) = 5;
          *(_DWORD *)(a2 + 4) = 0;
          KiInsertQueueDpc(*(_QWORD *)(v21 + 24), a2, v21, 0LL, 0);
          break;
        default:
          KiTryUnwaitThread(a1, v21, 256LL, 0LL);
          break;
      }
      v21 = (__int64)v22;
      if ( v22 == v20 )
      {
        goto LABEL_54;
      }
    }
  }
  v26 = (__int64 *)*v20;
  while ( v26 != v20 )
  {
    v27 = v26;
    v28 = (__int64)v26;
    v26 = (__int64 *)*v26;
    v29 = *((_BYTE *)v27 + 16);
    switch ( v29 )
    {
      case 1:
        v30 = *((unsigned __int16 *)v27 + 9);
        goto LABEL_51;
      case 2:
        *(_BYTE *)(v28 + 17) = 5;
        KiInsertQueueInternal(v27[3], (_QWORD *)v28);
        break;
      case 4:
        *(_BYTE *)(v28 + 17) = 5;
        *(_DWORD *)(a2 + 4) = 0;
        KiInsertQueueDpc(v27[3], a2, v28, 0LL, 0);
        break;
      default:
        v30 = 256LL;
LABEL_51:
        KiTryUnwaitThread(a1, v28, v30, 0LL);
        break;
    }
  }
  *(_QWORD *)(a2 + 16) = v20;
  *v20 = (__int64)v20;
LABEL_54:
  if ( v11 )
  {
    if ( a3 )
    {
      if ( (!KiSerializeTimerExpiration || *(_WORD *)(v11 + 2) < 0x800u)
        && (*(_BYTE *)v11 != 26 || !*(_BYTE *)(a1 + 14648)) )
      {
        v31 = *(_QWORD *)(a1 + 200);
        *(_QWORD *)(a1 + 14560) = v11;
        if ( (v31 & *(_QWORD *)(v11 + 16)) == 0 )
        {
          _interlockedbittestandset64((volatile signed __int32 *)(v11 + 16), *(unsigned __int8 *)(a1 + 209));
        }
        goto LABEL_62;
      }
    }
    else
    {
      a3 = (unsigned int *)&v34;
      v34 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    KiInsertQueueDpc(v11, *a3, a3[1], (volatile signed __int32 *)a2, v10);
    return 0LL;
  }
  else
  {
LABEL_62:
    _InterlockedAnd((volatile signed __int32 *)a2, ~((v10 << 24) | 0x80));
  }
  return v11;
}
