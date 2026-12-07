/*
 * XREFs of TppETWTimerExpiration
 * Callers:
 *     TppSingleTimerExpiration
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtTraceEvent
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS __fastcall TppETWTimerExpiration(__int64 a1, __int64 a2)
{
  unsigned __int8 *v4; // rcx
  _BYTE Fields[6]; // [rsp+20h] [rbp-58h] BYREF
  __int16 v7; // [rsp+26h] [rbp-52h]
  __int64 v8; // [rsp+40h] [rbp-38h]
  __int64 v9; // [rsp+48h] [rbp-30h]
  __int64 v10; // [rsp+50h] [rbp-28h]
  int v11; // [rsp+58h] [rbp-20h]
  int v12; // [rsp+5Ch] [rbp-1Ch]

  memset_thunk_772440563353939046(Fields, 0, 0x40uLL);
  v9 = a1;
  v7 = 7216;
  v8 = *(_QWORD *)(a2 + 328);
  v11 = *(_DWORD *)(a2 + 348);
  v12 = *(_DWORD *)(a2 + 344);
  v10 = a2;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v4 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 556;
  }
  else
  {
    v4 = (_BYTE *)(&SharedUserData + 902);
  }
  return NtTraceEvent((HANDLE)*v4, 0x402u, 0x20u, Fields);
}
