/*
 * XREFs of TppCancelTimer
 * Callers:
 *     TppCancelWait
 *     TppTimerpStopCallbackGeneration
 *     TpReleaseTimer
 *     TpReleaseWait
 *     TpSetWaitEx
 *     TpWaitForTimer
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     NtWaitForAlertByThreadId
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     TppPHExtractMin
 *     TppUpdateSubQueueTimer
 */

char __fastcall TppCancelTimer(__int64 a1, _RTL_SRWLOCK *a2, char a3)
{
  char v3; // si
  __int64 v8; // r13
  _DWORD *SharedData; // rdx
  char v10; // r15
  unsigned __int8 *v11; // rcx
  _RTL_SRWLOCK *v12; // r13
  _BYTE *v13; // rdx
  __int64 v14; // r12
  _DWORD *v15; // rdx
  _QWORD *Value; // rcx
  __int64 v17; // r8
  _RTL_SRWLOCK *v18; // r8
  __int64 v19; // rax
  _QWORD *v20; // rdx
  _QWORD *v21; // rdx
  __int64 v22; // r9
  _QWORD *v23; // r11
  _RTL_SRWLOCK *v24; // r8
  __int64 v25; // rax
  _QWORD *v26; // rcx
  _QWORD *v27; // rcx
  __int64 v28; // rdx
  _QWORD *v29; // rax
  _QWORD *v30; // rax
  signed __int64 v31; // rax
  signed __int64 v32; // rdx
  __int128 v33; // [rsp+20h] [rbp-88h] BYREF
  _DWORD Fields[2]; // [rsp+30h] [rbp-78h] BYREF
  __int128 v35; // [rsp+38h] [rbp-70h]
  __int64 v36; // [rsp+48h] [rbp-60h]
  _RTL_SRWLOCK *v37; // [rsp+50h] [rbp-58h]
  __int64 v38; // [rsp+58h] [rbp-50h]

  v3 = *(_BYTE *)(a1 + 354);
  v33 = 0LL;
  if ( (v3 & 1) == 0 )
  {
    *(_QWORD *)(a1 + 328) = 0LL;
    if ( !a3 )
    {
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 240));
    }
    return 0;
  }
  v8 = 1LL;
  SharedData = NtCurrentPeb()->SharedData;
  v10 = v3 & 2;
  if ( (v3 & 2) == 0 )
  {
    v8 = 16LL;
  }
  v11 = (_BYTE *)(&SharedUserData + 902);
  v12 = &a2[v8];
  if ( SharedData && *SharedData )
  {
    v13 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v13 = (_BYTE *)(&SharedUserData + 902);
  }
  v14 = 2LL;
  if ( *v13 )
  {
    Fields[0] = 0;
    Fields[1] = 472580096;
    v35 = 0LL;
    v36 = 0LL;
    v37 = v12;
    v38 = a1;
    v15 = NtCurrentPeb()->SharedData;
    if ( v15 && *v15 )
    {
      v11 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
    }
    NtTraceEvent((HANDLE)*v11, 0x20402u, 0x10u, Fields);
  }
  RtlAcquireSRWLockExclusive(a2);
  if ( *(_BYTE *)(a1 + 352) )
  {
    Value = (_QWORD *)(a1 + 248);
    v17 = 3LL;
    if ( !v10 )
    {
      v17 = 18LL;
    }
    v18 = &a2[v17];
    if ( Value == (_QWORD *)v18->Value )
    {
      Value = (_QWORD *)v18->Value;
    }
    else
    {
      v19 = *Value;
      if ( *(_QWORD **)(*Value + 8LL) != Value
        || (v20 = *(_QWORD **)(a1 + 256), (_QWORD *)*v20 != Value)
        || (*v20 = v19,
            *(_QWORD *)(v19 + 8) = v20,
            v21 = (_QWORD *)(a1 + 264),
            *(_QWORD *)(a1 + 256) = Value,
            *Value = Value,
            v22 = *(_QWORD *)(a1 + 264),
            *(_QWORD *)(v22 + 8) != a1 + 264) )
      {
LABEL_19:
        __fastfail(3u);
      }
      v30 = (_QWORD *)v18->Value;
      *v30 = v22;
      v30[1] = v21;
      *(_QWORD *)(v22 + 8) = v30;
      *v21 = v30;
      v18->Value = (unsigned __int64)Value;
    }
    Value[4] = 0LL;
    TppPHExtractMin(v18);
    v23 = (_QWORD *)(a1 + 288);
    if ( !v10 )
    {
      v14 = 17LL;
    }
    v24 = &a2[v14];
    if ( v23 == (_QWORD *)a2[v14].Value )
    {
      v23 = (_QWORD *)a2[v14].Value;
    }
    else
    {
      v25 = *v23;
      if ( *(_QWORD **)(*v23 + 8LL) != v23 )
      {
        goto LABEL_19;
      }
      v26 = *(_QWORD **)(a1 + 296);
      if ( (_QWORD *)*v26 != v23 )
      {
        goto LABEL_19;
      }
      *v26 = v25;
      *(_QWORD *)(v25 + 8) = v26;
      v27 = (_QWORD *)(a1 + 304);
      *(_QWORD *)(a1 + 296) = v23;
      *v23 = v23;
      v28 = *(_QWORD *)(a1 + 304);
      if ( *(_QWORD *)(v28 + 8) != a1 + 304 )
      {
        goto LABEL_19;
      }
      v29 = (_QWORD *)v24->Value;
      *v29 = v28;
      v29[1] = v27;
      *(_QWORD *)(v28 + 8) = v29;
      *v27 = v29;
      v24->Value = (unsigned __int64)v23;
    }
    v23[4] = 0LL;
    TppPHExtractMin(&a2[v14]);
    TppUpdateSubQueueTimer((__int64)v12, (v3 & 2) != 0);
    *(_BYTE *)(a1 + 352) = 0;
    RtlReleaseSRWLockExclusive(a2);
    *(_DWORD *)(a1 + 348) = 0;
    *(_QWORD *)(a1 + 328) = 0LL;
    *(_BYTE *)(a1 + 354) = 0;
    if ( !a3 )
    {
      RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 240));
    }
    return 1;
  }
  else
  {
    RtlReleaseSRWLockExclusive(a2);
    *(_BYTE *)(a1 + 354) |= 4u;
    *((_QWORD *)&v33 + 1) = NtCurrentTeb()->ClientId.UniqueThread;
    _m_prefetchw((const void *)(a1 + 336));
    v31 = *(_QWORD *)(a1 + 336);
    do
    {
      v32 = v31;
      *(_QWORD *)&v33 = v31;
      v31 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 336), (signed __int64)&v33, v31);
    }
    while ( v31 != v32 );
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 240));
    NtWaitForAlertByThreadId((PVOID)(a1 + 336), 0LL);
    if ( a3 )
    {
      RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 240));
    }
    return 0;
  }
}
