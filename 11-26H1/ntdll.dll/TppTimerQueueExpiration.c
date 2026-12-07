/*
 * XREFs of TppTimerQueueExpiration
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RtlAcquireSRWLockExclusive
 *     RtlGetCurrentServiceSessionId
 *     RtlReleaseSRWLockExclusive
 *     TppETWTimerExpirationBegin
 *     TppETWTimerExpirationEnd
 *     TppETWTimerSetNtTimer
 *     TppPHExtractMin
 *     TppRaiseInvalidParameter
 *     TppSingleTimerExpiration
 *     ZwAssociateWaitCompletionPacket
 *     ZwSetTimer2
 */

NTSTATUS __fastcall TppTimerQueueExpiration(__int64 a1, __int64 a2, _RTL_SRWLOCK *a3, __int64 a4)
{
  char v5; // r13
  signed __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // r15
  LARGE_INTEGER *v10; // r14
  _BYTE *v11; // r12
  _DWORD *SharedData; // rcx
  _BYTE *v13; // rcx
  __int64 *v14; // r15
  __int64 *v15; // rbp
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // r11
  __int64 v19; // rax
  _QWORD *v20; // rcx
  _QWORD *v21; // rcx
  __int64 v22; // rdx
  _QWORD *v23; // rax
  _QWORD *v24; // r11
  _QWORD *v25; // rax
  __int64 v26; // rsi
  __int128 *v27; // rbx
  unsigned __int64 v28; // rcx
  _DWORD *v29; // rcx
  LARGE_INTEGER v31; // rbx
  LARGE_INTEGER v32; // rsi
  __int64 v33; // rcx
  __int64 v34; // rbp
  _BYTE *v35; // rcx
  __int128 v36; // [rsp+40h] [rbp-98h] BYREF
  LARGE_INTEGER DueTime; // [rsp+50h] [rbp-88h] BYREF
  __int64 v38; // [rsp+58h] [rbp-80h]
  __int64 v39; // [rsp+60h] [rbp-78h]
  __int64 v40; // [rsp+68h] [rbp-70h]
  ULONG_PTR IoStatusInformation; // [rsp+70h] [rbp-68h]
  __int64 v42; // [rsp+78h] [rbp-60h]
  _T2_SET_PARAMETERS_V0 Parameters; // [rsp+80h] [rbp-58h] BYREF

  DueTime.QuadPart = 0LL;
  v36 = 0LL;
  *(_QWORD *)&Parameters.Version = 0LL;
  Parameters.NoWakeTolerance = 0LL;
  if ( *(_QWORD *)(a4 + 8) )
  {
    IoStatusInformation = 1LL;
    v5 = 1;
    v39 = 120LL;
    v7 = 1LL;
    v38 = 32LL;
    v8 = 2LL;
    v40 = 48LL;
    v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    v9 = 3LL;
    v42 = 40LL;
  }
  else
  {
    v5 = 0;
    IoStatusInformation = 0LL;
    v39 = 240LL;
    v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - RtlpFreezeTimeBias - SharedUserData.InterruptTimeBias;
    v38 = 152LL;
    v7 = 16LL;
    v40 = 168LL;
    v8 = 17LL;
    v42 = 160LL;
    v9 = 18LL;
  }
  v10 = (LARGE_INTEGER *)&a3[v7];
  if ( !a1 || *(_DWORD *)(a1 + 72) )
  {
    TppRaiseInvalidParameter();
  }
  else
  {
    *(_DWORD *)(a1 + 72) = 3;
  }
  v11 = (_BYTE *)(&SharedUserData + 902);
  *((_QWORD *)&v36 + 1) = &v36;
  *(_QWORD *)&v36 = &v36;
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v13 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v13 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v13 )
  {
    TppETWTimerExpirationBegin((__int64)v10);
  }
  RtlAcquireSRWLockExclusive(a3);
  v14 = (__int64 *)&a3[v9];
  v15 = (__int64 *)&a3[v8];
  while ( 1 )
  {
    v16 = *v15;
    if ( !*v15 || *(_QWORD *)(v16 + 40) > v6 )
    {
      break;
    }
    *(_QWORD *)(v16 + 32) = 0LL;
    TppPHExtractMin(v15);
    v17 = *v14;
    v18 = v16 - 40;
    if ( v16 - 40 != *v14 )
    {
      v19 = *(_QWORD *)v18;
      if ( *(_QWORD *)(*(_QWORD *)v18 + 8LL) != v18
        || (v20 = *(_QWORD **)(v16 - 32), *v20 != v18)
        || (*v20 = v19,
            *(_QWORD *)(v19 + 8) = v20,
            v21 = (_QWORD *)(v16 - 24),
            *(_QWORD *)(v16 - 32) = v18,
            *(_QWORD *)v18 = v18,
            v22 = *(_QWORD *)(v16 - 24),
            *(_QWORD *)(v22 + 8) != v16 - 24) )
      {
LABEL_19:
        __fastfail(3u);
      }
      v23 = (_QWORD *)*v14;
      *v23 = v22;
      v23[1] = v21;
      *(_QWORD *)(v22 + 8) = v23;
      *v21 = v23;
      v17 = v16 - 40;
      *v14 = v18;
    }
    *(_QWORD *)(v17 + 32) = 0LL;
    TppPHExtractMin(v14);
    *(_BYTE *)(v16 + 64) = 0;
    v25 = (_QWORD *)*((_QWORD *)&v36 + 1);
    if ( **((__int128 ***)&v36 + 1) != &v36 )
    {
      goto LABEL_19;
    }
    *(_QWORD *)(v16 - 32) = *((_QWORD *)&v36 + 1);
    *v24 = &v36;
    *v25 = v24;
    *((_QWORD *)&v36 + 1) = v24;
  }
  if ( *v14 )
  {
    v31 = *(LARGE_INTEGER *)(v16 + 32);
    v32.QuadPart = v6 - v31.QuadPart;
    v33 = *(_QWORD *)(*v14 + 32) - v31.QuadPart;
    *v10 = v31;
    v34 = (unsigned int)((int)v33 / 10000);
    *(_DWORD *)&a3[(unsigned __int64)v39 / 8].0 = v34;
    Parameters.NoWakeTolerance = 10000 * v34;
    if ( !v5 )
    {
      v31 = v32;
    }
    DueTime = v31;
    if ( RtlGetCurrentServiceSessionId() )
    {
      v31 = DueTime;
      v35 = (char *)NtCurrentPeb()->SharedData + 556;
    }
    else
    {
      v35 = (_BYTE *)(&SharedUserData + 902);
    }
    if ( *v35 )
    {
      TppETWTimerSetNtTimer((unsigned __int64)v10, v31.QuadPart, v34);
    }
    v26 = v38;
    ZwSetTimer2(a3[(unsigned __int64)v38 / 8].Ptr, &DueTime, 0LL, &Parameters);
  }
  else
  {
    v26 = v38;
    v10->QuadPart = 0LL;
  }
  RtlReleaseSRWLockExclusive(a3);
  v27 = (__int128 *)v36;
  while ( v27 != &v36 )
  {
    v28 = (unsigned __int64)v27 - 248;
    v27 = *(__int128 **)v27;
    TppSingleTimerExpiration(v28, a3, v5);
  }
  v29 = NtCurrentPeb()->SharedData;
  if ( v29 && *v29 )
  {
    v11 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  if ( *v11 )
  {
    TppETWTimerExpirationEnd((__int64)v10);
  }
  return ZwAssociateWaitCompletionPacket(
           a3[(unsigned __int64)v42 / 8].Ptr,
           a3[-6].Ptr,
           *(HANDLE *)((char *)&a3->Ptr + v26),
           &a3[(unsigned __int64)v40 / 8],
           a3,
           0,
           IoStatusInformation,
           0LL);
}
