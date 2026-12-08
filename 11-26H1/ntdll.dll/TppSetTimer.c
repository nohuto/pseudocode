/*
 * XREFs of TppSetTimer
 * Callers:
 *     TppSetupNextWait
 *     TpSetTimerEx
 *     TpSetWaitEx
 * Callees:
 *     __security_check_cookie
 *     NtTraceEvent
 *     RtlAcquireSRWLockExclusive
 *     RtlNtStatusToDosErrorNoTeb
 *     RtlReleaseSRWLockExclusive
 *     RtlSetLastWin32Error
 *     TppUpdateSubQueueTimer
 */

void __fastcall TppSetTimer(__int64 a1, _RTL_SRWLOCK *a2, __int64 *a3, int a4, int a5)
{
  __int64 v5; // rax
  int v7; // r10d
  __int64 *v9; // rdi
  _RTL_SRWLOCK *v11; // r13
  char v12; // r12
  __int64 v13; // rcx
  unsigned __int8 *v14; // rdx
  _DWORD *SharedData; // r8
  _BYTE *v16; // r8
  int v17; // eax
  _DWORD *v18; // rcx
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  _QWORD *v21; // r10
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r9
  _QWORD *Value; // rax
  __int64 v26; // rcx
  _QWORD *v27; // rax
  _QWORD *v28; // rax
  _QWORD *v29; // r8
  __int64 v30; // rdx
  _QWORD *v31; // rcx
  __int64 v32; // rax
  _QWORD *v33; // rcx
  LONG v34; // eax
  _DWORD Fields[2]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v36; // [rsp+28h] [rbp-90h]
  __int128 v37; // [rsp+30h] [rbp-88h]
  __int64 v38; // [rsp+40h] [rbp-78h]
  _RTL_SRWLOCK *v39; // [rsp+48h] [rbp-70h]
  __int64 v40; // [rsp+50h] [rbp-68h]
  int v41; // [rsp+58h] [rbp-60h]
  int v42; // [rsp+5Ch] [rbp-5Ch]
  int v43; // [rsp+60h] [rbp-58h]

  v5 = *a3;
  v7 = a5;
  v9 = (__int64 *)(a1 + 328);
  *(_DWORD *)(a1 + 344) = a5;
  *(_DWORD *)(a1 + 348) = a4;
  if ( v5 >= 0 )
  {
    *(_BYTE *)(a1 + 354) |= 2u;
    v11 = a2 + 1;
    v13 = *a3;
    *v9 = *a3;
    if ( !v13 )
    {
      v13 = 1LL;
      *v9 = 1LL;
    }
    v12 = 1;
  }
  else
  {
    v11 = a2 + 16;
    if ( a1 == -328 )
    {
      v34 = RtlNtStatusToDosErrorNoTeb(STATUS_INVALID_PARAMETER);
      RtlSetLastWin32Error(v34);
      v12 = 0;
    }
    else
    {
      v12 = 0;
      *v9 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - RtlpFreezeTimeBias - SharedUserData.InterruptTimeBias;
    }
    v13 = *v9 - *a3;
    if ( v13 < *v9 )
    {
      v13 = 0x7FFFFFFFFFFFFFFFLL;
    }
    *v9 = v13;
    v7 = *(_DWORD *)(a1 + 344);
  }
  v14 = (_BYTE *)(&SharedUserData + 902);
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v16 = (char *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v7 = *(_DWORD *)(a1 + 344);
    v16 = (_BYTE *)(&SharedUserData + 902);
  }
  if ( *v16 )
  {
    v41 = *(_DWORD *)(a1 + 348);
    v17 = (*(unsigned __int8 *)(a1 + 354) >> 1) & 1;
    Fields[0] = 0;
    v43 = v17;
    Fields[1] = 472514560;
    v36 = 0LL;
    v37 = 0LL;
    v39 = v11;
    v40 = a1;
    v38 = v13;
    v42 = v7;
    v18 = NtCurrentPeb()->SharedData;
    if ( v18 && *v18 )
    {
      v14 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
    }
    NtTraceEvent((HANDLE)*v14, 0x20402u, 0x24u, Fields);
  }
  RtlAcquireSRWLockExclusive(a2);
  v19 = *v9;
  v20 = (_QWORD *)(a1 + 304);
  v21 = (_QWORD *)(a1 + 288);
  v22 = 2LL;
  v23 = 10000LL * *(unsigned int *)(a1 + 344);
  *(_QWORD *)(a1 + 320) = *v9;
  v24 = v19 + v23;
  *(_QWORD *)(a1 + 312) = a1 + 304;
  *(_QWORD *)(a1 + 304) = a1 + 304;
  *(_QWORD *)(a1 + 296) = a1 + 288;
  if ( v24 < v19 )
  {
    v24 = 0x7FFFFFFFFFFFFFFFLL;
  }
  *v21 = v21;
  if ( !v12 )
  {
    v22 = 17LL;
  }
  Value = (_QWORD *)a2[v22].Value;
  if ( !Value )
  {
LABEL_22:
    a2[v22].Value = (unsigned __int64)v21;
    goto LABEL_23;
  }
  if ( Value[4] >= v19 )
  {
    if ( *(_QWORD **)(a1 + 312) != v20 )
    {
      goto LABEL_19;
    }
    *Value = v20;
    Value[1] = v20;
    *(_QWORD *)(a1 + 312) = Value;
    *v20 = Value;
    goto LABEL_22;
  }
  v26 = Value[2];
  v27 = Value + 2;
  if ( *(_QWORD **)(v26 + 8) != v27 )
  {
    goto LABEL_19;
  }
  *v21 = v26;
  *(_QWORD *)(a1 + 296) = v27;
  *(_QWORD *)(v26 + 8) = v21;
  *v27 = v21;
LABEL_23:
  *(_QWORD *)(a1 + 280) = v24;
  v28 = (_QWORD *)(a1 + 264);
  *(_QWORD *)(a1 + 272) = a1 + 264;
  v29 = (_QWORD *)(a1 + 248);
  *(_QWORD *)(a1 + 264) = a1 + 264;
  *(_QWORD *)(a1 + 256) = a1 + 248;
  v30 = 3LL;
  *(_QWORD *)(a1 + 248) = a1 + 248;
  if ( !v12 )
  {
    v30 = 18LL;
  }
  v31 = (_QWORD *)a2[v30].Value;
  if ( !v31 )
  {
    goto LABEL_36;
  }
  if ( v31[4] >= v24 )
  {
    if ( *(_QWORD **)(a1 + 272) != v28 )
    {
LABEL_19:
      __fastfail(3u);
    }
    *v31 = v28;
    v31[1] = v28;
    *(_QWORD *)(a1 + 272) = v31;
    *v28 = v31;
LABEL_36:
    a2[v30].Value = (unsigned __int64)v29;
    goto LABEL_37;
  }
  v32 = v31[2];
  v33 = v31 + 2;
  if ( *(_QWORD **)(v32 + 8) != v33 )
  {
    goto LABEL_19;
  }
  *v29 = v32;
  *(_QWORD *)(a1 + 256) = v33;
  *(_QWORD *)(v32 + 8) = v29;
  *v33 = v29;
LABEL_37:
  *(_BYTE *)(a1 + 354) |= 1u;
  *(_BYTE *)(a1 + 352) = 1;
  TppUpdateSubQueueTimer((__int64)v11, v12);
  RtlReleaseSRWLockExclusive(a2);
}
