/*
 * XREFs of PopDiagTraceFxPerfNominalChange
 * Callers:
 *     PopFxUpdateComponentPerfStateNominalChange
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     RtlULongLongToULong
 */

char __fastcall PopDiagTraceFxPerfNominalChange(__int64 *a1, unsigned __int8 a2, int a3, unsigned int a4, __int64 a5)
{
  _UNKNOWN **v5; // rax
  int v7; // ebx
  __int64 v8; // rcx
  ULONGLONG v9; // rax
  int v11; // [rsp+48h] [rbp-31h] BYREF
  ULONG pulResult[3]; // [rsp+4Ch] [rbp-2Dh] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp-21h] BYREF
  __int64 v14; // [rsp+68h] [rbp-11h]
  __int64 v15; // [rsp+70h] [rbp-9h]
  int *v16; // [rsp+78h] [rbp-1h]
  __int64 v17; // [rsp+80h] [rbp+7h]
  int *v18; // [rsp+88h] [rbp+Fh]
  __int64 v19; // [rsp+90h] [rbp+17h]
  unsigned int *v20; // [rsp+98h] [rbp+1Fh]
  __int64 v21; // [rsp+A0h] [rbp+27h]
  __int64 v22; // [rsp+A8h] [rbp+2Fh]
  ULONG v23; // [rsp+B0h] [rbp+37h]
  int v24; // [rsp+B4h] [rbp+3Bh]
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+57h] BYREF
  int v26; // [rsp+E8h] [rbp+6Fh] BYREF
  unsigned int v27; // [rsp+F0h] [rbp+77h] BYREF

  v5 = &retaddr;
  v27 = a4;
  v26 = a3;
  v7 = a2;
  v11 = 0;
  pulResult[0] = 0;
  if ( PopDiagHandleRegistered )
  {
    LOBYTE(v5) = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_COMPONENT_PERFORMANCE_STATE_NOMINAL_CHANGE);
    if ( (_BYTE)v5 )
    {
      v8 = *a1;
      v9 = *(_QWORD *)(*a1 + 80) + 48LL;
      *(_QWORD *)&UserData.Size = 8LL;
      UserData.Ptr = v9;
      v14 = v8 + 16;
      v16 = &v11;
      v18 = &v26;
      v20 = &v27;
      v15 = 4LL;
      v11 = v7;
      v17 = 4LL;
      v19 = 4LL;
      v21 = 4LL;
      LODWORD(v5) = RtlULongLongToULong(16LL * v27, pulResult);
      if ( (int)v5 >= 0 )
      {
        v22 = a5;
        v23 = pulResult[0];
        v24 = 0;
        LOBYTE(v5) = EtwWriteEx(
                       PopDiagHandle,
                       &POP_ETW_EVENT_COMPONENT_PERFORMANCE_STATE_NOMINAL_CHANGE,
                       0LL,
                       0,
                       0LL,
                       0LL,
                       6u,
                       &UserData);
      }
    }
  }
  return (char)v5;
}
