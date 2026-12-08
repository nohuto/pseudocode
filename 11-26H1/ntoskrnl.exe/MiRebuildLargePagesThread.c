/*
 * XREFs of MiRebuildLargePagesThread
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     KeCancelTimer
 *     KeQueryUnbiasedInterruptTimePrecise
 *     KeResetEvent
 *     KeSetPriorityThread
 *     KeWaitForMultipleObjects
 *     KeYieldProcessorEx
 *     KiSetTimerEx
 *     MiProcessLargeCoalesceCandidates
 */

BOOLEAN __fastcall MiRebuildLargePagesThread(ULONG_PTR *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  ULONG_PTR *v4; // r14
  __int64 v5; // rcx
  ULONG_PTR *v6; // rdx
  NTSTATUS v7; // eax
  __int64 v8; // rax
  __int64 v9; // r12
  _KEVENT *v10; // rsi
  _KEVENT *v11; // r13
  __int64 v12; // rdi
  ULONG64 *v13; // rbx
  ULONG64 v14; // r14
  ULONG64 v15; // rax
  NTSTATUS v16; // ebx
  __int64 i; // rbx
  BOOLEAN result; // al
  signed __int32 v19[8]; // [rsp+0h] [rbp-100h] BYREF
  _KSCHEDULING_GROUP_POLICY v20; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 QpcTimeStamp; // [rsp+48h] [rbp-B8h] BYREF
  PVOID Object; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v23; // [rsp+58h] [rbp-A8h]
  __int64 v24; // [rsp+68h] [rbp-98h]
  __int128 v25; // [rsp+70h] [rbp-90h] BYREF
  __int64 v26; // [rsp+80h] [rbp-80h]
  _QWORD v27[24]; // [rsp+90h] [rbp-70h] BYREF
  struct _KWAIT_BLOCK WaitBlockArray; // [rsp+150h] [rbp+50h] BYREF

  v24 = 0LL;
  v23 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  KeSetPriorityThread(KeGetCurrentThread(), 12);
  v2 = 0LL;
  do
  {
    v3 = v2++ << 6;
    *(_QWORD *)((char *)v27 + v3) = 0LL;
    *((_BYTE *)v27 + v3) = 8;
    *(_QWORD *)((char *)&v27[2] + v3) = (char *)&v27[1] + v3;
    *(_QWORD *)((char *)&v27[1] + v3) = (char *)&v27[1] + v3;
    *(_QWORD *)((char *)&v27[3] + v3) = 0LL;
    *(_DWORD *)((char *)&v27[7] + v3 + 4) = 0;
    *(_WORD *)((char *)&v27[7] + v3) = 0;
    *((_BYTE *)&v27[7] + v3 + 3) = 0;
  }
  while ( v2 != 3 );
  v4 = a1 + 2108;
  LODWORD(v5) = 0;
  v6 = a1 + 2108;
  Object = a1 + 11;
  do
  {
    v5 = (unsigned int)(v5 + 1);
    *(&Object + v5) = v6;
    v6 += 6;
  }
  while ( (unsigned int)v5 < 3 );
  v7 = KeWaitForMultipleObjects(4u, &Object, WaitAny, Executive, 0, 0, 0LL, &WaitBlockArray);
  while ( 1 )
  {
    v16 = v7;
    if ( !v7 )
    {
      break;
    }
    v20.Value = 0;
    while ( dword_140E2F0A8 )
    {
      KeYieldProcessorEx(&v20);
    }
    v8 = (unsigned int)(v16 - 1);
    v9 = v16;
    v20.Value = v16 - 1;
    v10 = (_KEVENT *)*(&Object + v16);
    v11 = (_KEVENT *)&v27[8 * v8];
    v12 = 6 * v8;
    v13 = (ULONG64 *)&v25 + v8;
    if ( v10 == v11 )
    {
      v10 = (_KEVENT *)&v4[6 * v8];
      *(&Object + v9) = v10;
    }
    else
    {
      v14 = *v13;
      v15 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
      if ( v15 - v14 < 0xF4240 )
      {
        KiSetTimerEx((unsigned __int64)v11, v14 - v15, 0, 0, 0LL);
        *(&Object + v9) = v11;
        goto LABEL_10;
      }
    }
    a1[v12 + 2111] = -2LL;
    _InterlockedOr(v19, 0);
    KeResetEvent(v10);
    MiProcessLargeCoalesceCandidates(a1, v20.Value, 0LL);
    a1[v12 + 2111] = -1LL;
    *v13 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
LABEL_10:
    v7 = KeWaitForMultipleObjects(4u, &Object, WaitAny, Executive, 0, 0, 0LL, &WaitBlockArray);
    v4 = a1 + 2108;
  }
  for ( i = 0LL; i != 3; ++i )
  {
    result = KeCancelTimer((PKTIMER)&v27[8 * i]);
  }
  return result;
}
