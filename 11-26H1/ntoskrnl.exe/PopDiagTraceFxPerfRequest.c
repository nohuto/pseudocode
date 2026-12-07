/*
 * XREFs of PopDiagTraceFxPerfRequest
 * Callers:
 *     PopFxIssueComponentPerfStateChanges
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     RtlULongLongToULong
 */

char __fastcall PopDiagTraceFxPerfRequest(__int64 *a1, unsigned int a2, __int64 a3)
{
  _UNKNOWN **v3; // rax
  __int64 v6; // rcx
  ULONGLONG v7; // rax
  ULONG UserDataCount; // r9d
  ULONG pulResult[4]; // [rsp+48h] [rbp-9h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+58h] [rbp+7h] BYREF
  __int64 v12; // [rsp+68h] [rbp+17h]
  __int64 v13; // [rsp+70h] [rbp+1Fh]
  unsigned int *v14; // [rsp+78h] [rbp+27h]
  __int64 v15; // [rsp+80h] [rbp+2Fh]
  __int64 v16; // [rsp+88h] [rbp+37h]
  ULONG v17; // [rsp+90h] [rbp+3Fh]
  int v18; // [rsp+94h] [rbp+43h]
  _UNKNOWN *retaddr; // [rsp+B0h] [rbp+5Fh] BYREF
  unsigned int v20; // [rsp+C0h] [rbp+6Fh] BYREF

  v3 = &retaddr;
  v20 = a2;
  pulResult[0] = 0;
  if ( PopDiagHandleRegistered )
  {
    LOBYTE(v3) = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_COMPONENT_PERFORMANCE_STATE_INITIATING);
    if ( (_BYTE)v3 )
    {
      v6 = *a1;
      v7 = *(_QWORD *)(*a1 + 80) + 48LL;
      *(_QWORD *)&UserData.Size = 8LL;
      UserData.Ptr = v7;
      v12 = v6 + 16;
      v14 = &v20;
      v13 = 4LL;
      v15 = 4LL;
      LODWORD(v3) = RtlULongLongToULong(16LL * v20, pulResult);
      if ( (int)v3 >= 0 )
      {
        v17 = pulResult[0];
        v16 = a3;
        v18 = 0;
        LOBYTE(v3) = EtwWriteEx(
                       PopDiagHandle,
                       &POP_ETW_EVENT_COMPONENT_PERFORMANCE_STATE_INITIATING,
                       0LL,
                       0,
                       0LL,
                       0LL,
                       UserDataCount,
                       &UserData);
      }
    }
  }
  return (char)v3;
}
