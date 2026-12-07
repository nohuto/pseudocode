/*
 * XREFs of RtlpWnfWalkUserSubscriptionList
 * Callers:
 *     RtlpWnfProcessCurrentDescriptor
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlAcquireSRWLockExclusive
 *     RtlGetCurrentServiceSessionId
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlpDereferenceWnfUserSubscription
 *     RtlpWnfETWEventCallback
 *     RtlpWnfMarkFailure
 *     RtlpWnfUnexpectedCallbackExceptionFilter
 *     RtlReleaseSRWLockExclusive
 *     RtlSetLastWin32Error
 *     RtlSetThreadSubProcessTag
 *     RtlTryAcquireSRWLockExclusive
 */

__int64 __fastcall RtlpWnfWalkUserSubscriptionList(_DWORD *a1, _RTL_SRWLOCK *a2, int a3)
{
  _RTL_SRWLOCK *v5; // r12
  _RTL_SRWLOCK *v6; // rcx
  unsigned __int64 Value; // rsi
  unsigned __int64 v8; // rdx
  unsigned int v9; // r15d
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  int v12; // r12d
  _RTL_SRWLOCK *v13; // rax
  int v14; // r14d
  _BYTE *v15; // rcx
  _RTL_SRWLOCK *v16; // r15
  int v17; // ebx
  int v18; // eax
  LONG v20; // eax
  _RTL_SRWLOCK *v21; // rcx
  int v22; // [rsp+48h] [rbp-C0h]
  __int64 v23; // [rsp+50h] [rbp-B8h] BYREF
  _RTL_SRWLOCK *v24; // [rsp+58h] [rbp-B0h] BYREF
  void (__fastcall *v25)(unsigned __int64, __int64, _QWORD); // [rsp+60h] [rbp-A8h]
  int v26; // [rsp+68h] [rbp-A0h]
  int v27; // [rsp+6Ch] [rbp-9Ch]
  __int64 v28; // [rsp+70h] [rbp-98h]
  PRTL_SRWLOCK v29; // [rsp+78h] [rbp-90h]
  PVOID BaseAddress; // [rsp+80h] [rbp-88h]
  PVOID SubProcessTag; // [rsp+88h] [rbp-80h]
  char *v32; // [rsp+90h] [rbp-78h]
  unsigned __int64 v33; // [rsp+98h] [rbp-70h]
  _RTL_SRWLOCK *v34; // [rsp+A0h] [rbp-68h]
  _RTL_SRWLOCK *v35; // [rsp+A8h] [rbp-60h]
  _DWORD *v36; // [rsp+B0h] [rbp-58h]
  _DWORD *v37; // [rsp+B8h] [rbp-50h]
  _QWORD *v38; // [rsp+C0h] [rbp-48h]
  PRTL_SRWLOCK SRWLock; // [rsp+C8h] [rbp-40h]
  int v42; // [rsp+128h] [rbp+20h]

  v36 = a1;
  v42 = 0;
  v32 = (char *)a1 + (unsigned int)a1[11];
  SRWLock = a2 + 8;
  v5 = a2 + 8;
  v29 = a2 + 8;
  RtlAcquireSRWLockExclusive(a2 + 8);
  v6 = a2 + 9;
  v34 = a2 + 9;
  Value = a2[9].Value;
  v33 = Value;
  while ( (_RTL_SRWLOCK *)Value != v6 )
  {
    BaseAddress = (PVOID)(Value - 8);
    v8 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
       - RtlpFreezeTimeBias
       - SharedUserData.InterruptTimeBias
       + 500000;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(Value + 24)) <= 1 )
    {
      __fastfail(0xEu);
    }
    if ( !*(_DWORD *)(Value + 68) )
    {
      v9 = a1[6] & *(_DWORD *)(Value + 64);
      if ( v9 )
      {
        if ( (v26 = v9 & 1, (v9 & 1) != 0) && (!*(_DWORD *)(Value + 56) || a1[4] - *(_DWORD *)(Value + 56) > 0)
          || (v9 & 0xFFFFFFFE) != 0 && !*(_DWORD *)(Value + 148)
          || (v9 & 0x10) != 0 )
        {
          v37 = (_DWORD *)(Value + 112);
          if ( (!*(_DWORD *)(Value + 112)
             || v8 >= *(_QWORD *)(Value + 104)
             || !*(_DWORD *)(Value + 124)
             || a1[4] - *(_DWORD *)(Value + 124) > 0)
            && (!a3 || *(_DWORD *)(Value + 144)) )
          {
            v25 = *(void (__fastcall **)(unsigned __int64, __int64, _QWORD))(Value + 32);
            v10 = *(_QWORD *)(Value + 16);
            v11 = *(_QWORD *)(v10 + 16);
            v23 = *(_QWORD *)(v10 + 56);
            v28 = *(_QWORD *)(Value + 40);
            SubProcessTag = *(PVOID *)(Value + 48);
            *(_DWORD *)(Value + 128) = NtCurrentTeb()->ClientId.UniqueThread;
            v38 = (_QWORD *)(Value + 136);
            if ( Value == -136LL )
            {
              v20 = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
              RtlSetLastWin32Error(v20);
            }
            else
            {
              *(_QWORD *)(Value + 136) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                       - RtlpFreezeTimeBias
                                       - SharedUserData.InterruptTimeBias;
            }
            RtlReleaseSRWLockExclusive(v5);
            v22 = 0;
            v27 = 0;
            v12 = 0;
            v13 = *(_RTL_SRWLOCK **)(Value + 72);
            v24 = v13;
            v35 = v13;
            if ( !v13 )
            {
LABEL_14:
              v14 = 0;
              if ( *(_DWORD *)(Value + 68) )
              {
                v17 = 0;
                v16 = v24;
              }
              else
              {
                SubProcessTag = RtlSetThreadSubProcessTag(SubProcessTag);
                if ( v26 )
                {
                  v14 = ((__int64 (__fastcall *)(unsigned __int64, _QWORD, __int64, __int64, char *, _DWORD))v25)(
                          v11,
                          (unsigned int)a1[4],
                          v23,
                          v28,
                          v32,
                          a1[5]);
                }
                if ( (v9 & 0x10) != 0 && !*(_DWORD *)(Value + 68) && (v14 >= 0 || (*(_BYTE *)(Value + 60) & 4) == 0) )
                {
                  ((void (__fastcall *)(unsigned __int64, _QWORD, __int64, __int64, _QWORD, _DWORD))v25)(
                    v11,
                    0LL,
                    v23,
                    v28,
                    0LL,
                    0);
                  v14 = 0;
                }
                if ( (v9 & 0xFFFFFFEE) != 0 )
                {
                  v25(v11, v28, v9);
                  v14 = 0;
                }
                if ( RtlGetCurrentServiceSessionId() )
                {
                  v15 = (char *)NtCurrentPeb()->SharedData + 564;
                }
                else
                {
                  v15 = (_BYTE *)(&SharedUserData + 910);
                }
                if ( *v15 )
                {
                  RtlpWnfETWEventCallback(v11, a1[4], (__int64)BaseAddress, (__int64)a2, (__int64)v25, v9, v14);
                }
                v16 = v24;
                v17 = 1;
                RtlSetThreadSubProcessTag(SubProcessTag);
              }
              if ( v12 )
              {
                RtlReleaseSRWLockExclusive(v16 + 3);
              }
              if ( v17 )
              {
                RtlAcquireSRWLockExclusive(v29);
                v22 = 1;
                if ( v14 == -1073741267 || v14 == -1073741801 )
                {
                  if ( (*(_BYTE *)(Value + 60) & 4) != 0 )
                  {
                    v42 = 1;
                    RtlpWnfMarkFailure((__int64)BaseAddress, v14, a1[4]);
                  }
                }
                else
                {
                  if ( !*(_DWORD *)(Value + 56) || a1[4] - *(_DWORD *)(Value + 56) > 0 )
                  {
                    *(_DWORD *)(Value + 56) = v36[4];
                  }
                  if ( *(_DWORD *)(Value + 116) )
                  {
                    *v37 = 0;
                    *(_QWORD *)(Value + 116) = 0LL;
                    *(_QWORD *)(Value + 104) = 0LL;
                    *(_DWORD *)(Value + 124) = 0;
                  }
                }
              }
              v18 = 0;
              goto LABEL_34;
            }
            v21 = v13 + 3;
            if ( a3 )
            {
              RtlAcquireSRWLockExclusive(v21);
            }
            else if ( !RtlTryAcquireSRWLockExclusive(v21) )
            {
              v18 = 1;
LABEL_34:
              *(_DWORD *)(Value + 144) = v18;
              v5 = v29;
              if ( !v22 )
              {
                RtlAcquireSRWLockExclusive(v29);
              }
              *(_DWORD *)(Value + 128) = 0;
              *v38 = 0LL;
              goto LABEL_37;
            }
            v12 = 1;
            goto LABEL_14;
          }
        }
      }
    }
LABEL_37:
    Value = *(_QWORD *)Value;
    v33 = Value;
    v24 = 0LL;
    v23 = 0LL;
    RtlpDereferenceWnfUserSubscription((volatile signed __int64 *)BaseAddress, &v24, &v23);
    v6 = v34;
    if ( v24 )
    {
      ((void (__fastcall *)(__int64))v24)(v23);
      v6 = v34;
    }
  }
  RtlReleaseSRWLockExclusive(SRWLock);
  return v42 != 0 ? 0xC000022D : 0;
}
