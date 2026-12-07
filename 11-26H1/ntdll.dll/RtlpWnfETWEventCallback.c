/*
 * XREFs of RtlpWnfETWEventCallback
 * Callers:
 *     RtlpWnfWalkUserSubscriptionList
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall RtlpWnfETWEventCallback(
        unsigned __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7)
{
  unsigned __int64 v8; // rsi
  int v10; // ebx
  unsigned __int8 *v12; // rcx
  _BYTE Fields[6]; // [rsp+20h] [rbp-60h] BYREF
  __int16 v15; // [rsp+26h] [rbp-5Ah]
  int v16; // [rsp+40h] [rbp-40h]
  int v17; // [rsp+44h] [rbp-3Ch]
  __int64 v18; // [rsp+48h] [rbp-38h]
  __int64 v19; // [rsp+50h] [rbp-30h]
  __int64 v20; // [rsp+58h] [rbp-28h]
  int v21; // [rsp+60h] [rbp-20h]
  int v22; // [rsp+64h] [rbp-1Ch]
  int v23; // [rsp+68h] [rbp-18h]

  v8 = HIDWORD(a1);
  v10 = a1;
  memset_thunk_772440563353939046(Fields, 0, 0x50uLL);
  v16 = v10;
  v15 = 3362;
  v22 = a6;
  v23 = a7;
  v17 = v8;
  v18 = a3;
  v19 = a4;
  v20 = a5;
  v21 = a2;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v12 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 564;
  }
  else
  {
    v12 = (_BYTE *)(&SharedUserData + 910);
  }
  return NtTraceEvent((HANDLE)*v12, 0x20402u, 0x2Cu, Fields);
}
