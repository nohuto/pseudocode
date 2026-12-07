/*
 * XREFs of EtwTraceMessageVa
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwpTraceUmMessage
 *     NtTraceEvent
 *     RtlNtStatusToDosError
 */

ULONG __fastcall EtwTraceMessageVa(HANDLE TraceHandle, int a2, signed __int32 *a3, __int16 a4, _QWORD *a5)
{
  int v7; // edx
  _QWORD *v8; // rax
  _QWORD *v9; // rcx
  ULONG result; // eax
  int Fields; // [rsp+30h] [rbp-48h] BYREF
  __int16 v12; // [rsp+34h] [rbp-44h]
  _BYTE v13[18]; // [rsp+36h] [rbp-42h] BYREF
  int v14; // [rsp+48h] [rbp-30h]
  int v15; // [rsp+4Ch] [rbp-2Ch]
  _QWORD *v16; // [rsp+50h] [rbp-28h]

  Fields = 0;
  memset(v13, 0, sizeof(v13));
  if ( (BYTE3(TraceHandle) & 1) != 0 )
  {
    return EtwpTraceUmMessage((unsigned __int16)TraceHandle, a2, a3, a4, (__int64)a5);
  }
  v7 = 0;
  v8 = a5 + 1;
  if ( *a5 )
  {
    do
    {
      v9 = v8;
      ++v7;
      v8 += 2;
    }
    while ( v9[1] );
  }
  v12 = a4;
  v14 = a2;
  if ( (a2 & 4) != 0 )
  {
    *(_DWORD *)&v13[2] = *a3;
  }
  else if ( (a2 & 2) != 0 )
  {
    *(_OWORD *)&v13[2] = *(_OWORD *)a3;
  }
  v16 = a5;
  v15 = (16 * v7) | 8;
  result = NtTraceEvent(TraceHandle, 0x200u, 0x28u, &Fields);
  if ( result )
  {
    return RtlNtStatusToDosError(result);
  }
  return result;
}
