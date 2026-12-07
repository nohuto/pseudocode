/*
 * XREFs of RtlpWnfETWEventUnsubscribe
 * Callers:
 *     RtlpRemoveUserSubFromNameSub
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall RtlpWnfETWEventUnsubscribe(unsigned __int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, int a6)
{
  unsigned __int64 v7; // rsi
  int v9; // ebx
  unsigned __int8 *v11; // rcx
  _BYTE Fields[6]; // [rsp+20h] [rbp-98h] BYREF
  __int16 v14; // [rsp+26h] [rbp-92h]
  int v15; // [rsp+40h] [rbp-78h]
  int v16; // [rsp+44h] [rbp-74h]
  __int64 v17; // [rsp+48h] [rbp-70h]
  __int64 v18; // [rsp+50h] [rbp-68h]
  __int64 v19; // [rsp+58h] [rbp-60h]
  int v20; // [rsp+60h] [rbp-58h]
  int v21; // [rsp+64h] [rbp-54h]

  v7 = HIDWORD(a1);
  v9 = a1;
  memset_thunk_772440563353939046(Fields, 0, 0x48uLL);
  v15 = v9;
  v14 = 3361;
  v21 = a6;
  v16 = v7;
  v17 = a2;
  v18 = a3;
  v20 = a4;
  v19 = a5;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v11 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 564;
  }
  else
  {
    v11 = (_BYTE *)(&SharedUserData + 910);
  }
  return NtTraceEvent((HANDLE)*v11, 0x20402u, 0x28u, Fields);
}
