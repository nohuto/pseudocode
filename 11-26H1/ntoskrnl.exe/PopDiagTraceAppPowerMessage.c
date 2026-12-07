/*
 * XREFs of PopDiagTraceAppPowerMessage
 * Callers:
 *     NtPowerInformation
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 *     ObfDereferenceObjectWithTag
 *     PsLookupProcessByProcessId
 */

char __fastcall PopDiagTraceAppPowerMessage(HANDLE *a1)
{
  NTSTATUS v1; // eax
  PEPROCESS v3; // rbx
  unsigned __int16 *LastRebalanceQpc; // r8
  int v5; // ecx
  __int16 v7; // [rsp+30h] [rbp-50h] BYREF
  int v8; // [rsp+34h] [rbp-4Ch] BYREF
  PEPROCESS Process; // [rsp+38h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-40h] BYREF
  __int16 *v11; // [rsp+50h] [rbp-30h]
  __int64 v12; // [rsp+58h] [rbp-28h]
  __int64 v13; // [rsp+60h] [rbp-20h]
  int v14; // [rsp+68h] [rbp-18h]
  int v15; // [rsp+6Ch] [rbp-14h]

  LOBYTE(v1) = 0;
  v7 = 0;
  v8 = 0;
  Process = 0LL;
  if ( PopDiagHandleRegistered )
  {
    LOBYTE(v1) = EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_SUSPENDAPP);
    if ( (_BYTE)v1 )
    {
      v1 = PsLookupProcessByProcessId(*a1, &Process);
      v3 = Process;
      if ( v1 >= 0 )
      {
        LastRebalanceQpc = (unsigned __int16 *)Process[1].LastRebalanceQpc;
        v8 = *(_DWORD *)a1;
        v7 = *LastRebalanceQpc >> 1;
        UserData.Ptr = (ULONGLONG)&v8;
        v11 = &v7;
        *(_QWORD *)&UserData.Size = 4LL;
        v12 = 2LL;
        v5 = *LastRebalanceQpc;
        v13 = *((_QWORD *)LastRebalanceQpc + 1);
        v14 = v5;
        v15 = 0;
        LOBYTE(v1) = EtwWrite(PopDiagHandle, &POP_ETW_EVENT_SUSPENDAPP, 0LL, 3u, &UserData);
      }
      if ( v3 )
      {
        LOBYTE(v1) = ObfDereferenceObjectWithTag(v3, 'tlfD');
      }
    }
  }
  return v1;
}
