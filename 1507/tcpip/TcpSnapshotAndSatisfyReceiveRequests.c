/*
 * XREFs of TcpSnapshotAndSatisfyReceiveRequests @ 0x1C0122218
 * Callers:
 *     TcpOffloadReceiveRequestWithPartialConsumption @ 0x1C012E4F0 (TcpOffloadReceiveRequestWithPartialConsumption.c)
 *     TcpOffloadSatisfyReceives @ 0x1C012E6C0 (TcpOffloadSatisfyReceives.c)
 * Callees:
 *     TcpSatisfyReceiveRequests @ 0x1C00180D0 (TcpSatisfyReceiveRequests.c)
 */

__int64 __fastcall TcpSnapshotAndSatisfyReceiveRequests(
        KSPIN_LOCK *a1,
        char a2,
        _QWORD *a3,
        __int64 *a4,
        _QWORD **a5,
        __int64 *a6,
        _DWORD *a7)
{
  __int64 v8; // rbp
  __int64 v9; // r8
  __int64 *v10; // rsi
  __int64 result; // rax
  _QWORD *v13; // r14
  __int64 v14; // rax
  _QWORD *v15; // rdi
  _DWORD *v16; // r13
  __int64 v17; // r15
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // [rsp+40h] [rbp-48h] BYREF
  KSPIN_LOCK *v24; // [rsp+90h] [rbp+8h]
  __int64 v25; // [rsp+A0h] [rbp+18h] BYREF

  v24 = a1;
  v8 = 0LL;
  v9 = a3[1];
  v10 = a4;
  if ( !v9 )
    return 0LL;
  v13 = a5;
  if ( a4 )
  {
    v14 = *a4;
    v15 = *a5;
  }
  else
  {
    v14 = a3[6];
    a3[6] = 0LL;
    v15 = (_QWORD *)a3[7];
    a3[7] = 0LL;
  }
  v16 = a7;
  v25 = v14;
  while ( 1 )
  {
    v17 = a3[2];
    a3[1] = 0LL;
    a3[2] = 0LL;
    LODWORD(a4) = HIDWORD(KeGetPcr()[1].LockArray);
    v23 = v9;
    v18 = TcpSatisfyReceiveRequests(a1, a2, (__int64)a3, (__int64)a4, (__int64 **)&v25, (__int64 **)&v23, v16);
    v19 = v23;
    v8 += v18;
    v20 = v25;
    if ( v23 )
      break;
    v9 = a3[1];
    if ( !v9 || !v25 || a2 )
      goto LABEL_16;
    a1 = v24;
  }
  v21 = a3[1];
  if ( v21 )
    *(_QWORD *)(v17 + 72) = v21;
  else
    a3[2] = v17;
  a3[1] = v19;
LABEL_16:
  if ( v10 )
  {
    *v10 = v20;
    *v13 = v15;
  }
  else
  {
    if ( v20 )
    {
      v22 = a3[6];
      if ( v22 )
      {
        *v15 = v22;
        a3[6] = v20;
      }
      else
      {
        a3[6] = v20;
        a3[8] = a3 + 5;
        a3[7] = v15;
      }
    }
    a3[3] -= v8;
  }
  result = v8;
  *a6 = v19;
  return result;
}
