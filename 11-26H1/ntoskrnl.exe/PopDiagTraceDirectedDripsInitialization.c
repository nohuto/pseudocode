/*
 * XREFs of PopDiagTraceDirectedDripsInitialization
 * Callers:
 *     PopDirectedDripsInitializePhase3
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwEventEnabled
 *     EtwWrite
 */

void __fastcall PopDiagTraceDirectedDripsInitialization(int a1)
{
  int v1; // r8d
  int v2; // [rsp+30h] [rbp-9h] BYREF
  int v3; // [rsp+34h] [rbp-5h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-1h] BYREF
  int *v5; // [rsp+48h] [rbp+Fh]
  __int64 v6; // [rsp+50h] [rbp+17h]
  struct _EVENT_DATA_DESCRIPTOR v7; // [rsp+58h] [rbp+1Fh] BYREF
  int *v8; // [rsp+78h] [rbp+3Fh]
  __int64 v9; // [rsp+80h] [rbp+47h]
  int v10; // [rsp+A0h] [rbp+67h] BYREF

  v10 = a1;
  v2 = 0;
  if ( PopTriggerDiagHandleRegistered
    && (unsigned int)dword_140E075F8 > 5
    && tlgKeywordOn((__int64)&dword_140E075F8, 0x400000000000LL) )
  {
    v3 = v1;
    v8 = &v3;
    v9 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, (unsigned __int8 *)byte_14004BD83, 0LL, 0LL, 3u, &v7);
  }
  if ( PopDiagHandleRegistered )
  {
    if ( EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_DIRECTED_DRIPS_INITIALIZATION) )
    {
      UserData.Ptr = (ULONGLONG)&v2;
      v2 = 0;
      v5 = &v10;
      *(_QWORD *)&UserData.Size = 4LL;
      v6 = 4LL;
      EtwWrite(PopDiagHandle, &POP_ETW_EVENT_DIRECTED_DRIPS_ENGAGED, 0LL, 2u, &UserData);
    }
  }
}
