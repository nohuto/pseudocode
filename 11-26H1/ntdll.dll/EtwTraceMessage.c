/*
 * XREFs of EtwTraceMessage
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwpTraceUmMessage
 *     NtTraceEvent
 *     RtlNtStatusToDosError
 */

ULONG __fastcall EtwTraceMessage(HANDLE TraceHandle, int a2, signed __int32 *a3, __int16 a4, __int64 a5, __int64 a6)
{
  int v8; // edx
  __int64 *v9; // rax
  __int64 *v10; // rcx
  NTSTATUS v11; // eax
  int Fields; // [rsp+38h] [rbp-50h] BYREF
  __int16 v14; // [rsp+3Ch] [rbp-4Ch]
  _BYTE v15[18]; // [rsp+3Eh] [rbp-4Ah] BYREF
  int v16; // [rsp+50h] [rbp-38h]
  int v17; // [rsp+54h] [rbp-34h]
  __int64 *v18; // [rsp+58h] [rbp-30h]

  Fields = 0;
  memset(v15, 0, sizeof(v15));
  if ( (BYTE3(TraceHandle) & 1) != 0 )
  {
    return EtwpTraceUmMessage((unsigned __int16)TraceHandle, a2, a3, a4, (__int64)&a5);
  }
  v8 = 0;
  v9 = &a6;
  if ( a5 )
  {
    do
    {
      v10 = v9;
      ++v8;
      v9 += 2;
    }
    while ( v10[1] );
  }
  v14 = a4;
  v16 = a2;
  if ( (a2 & 4) != 0 )
  {
    *(_DWORD *)&v15[2] = *a3;
  }
  else if ( (a2 & 2) != 0 )
  {
    *(_OWORD *)&v15[2] = *(_OWORD *)a3;
  }
  v18 = &a5;
  v17 = (16 * v8) | 8;
  v11 = NtTraceEvent(TraceHandle, 0x200u, 0x28u, &Fields);
  if ( v11 )
  {
    return RtlNtStatusToDosError(v11);
  }
  else
  {
    return 0;
  }
}
