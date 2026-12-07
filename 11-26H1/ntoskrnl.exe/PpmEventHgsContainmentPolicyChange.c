/*
 * XREFs of PpmEventHgsContainmentPolicyChange
 * Callers:
 *     PpmEventTraceControlCallback
 *     PpmHeteroHgsEvaluateContainmentDecision
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

char __fastcall PpmEventHgsContainmentPolicyChange(__int64 a1, __int64 a2, __int64 a3, char a4, char a5, char a6)
{
  const EVENT_DESCRIPTOR *v7; // rax
  const EVENT_DESCRIPTOR *v8; // rbx
  char v9; // di
  BOOL v11; // [rsp+40h] [rbp-89h] BYREF
  BOOL v12; // [rsp+44h] [rbp-85h] BYREF
  BOOL v13; // [rsp+48h] [rbp-81h] BYREF
  BOOL v14; // [rsp+4Ch] [rbp-7Dh] BYREF
  int v15; // [rsp+50h] [rbp-79h] BYREF
  int v16; // [rsp+58h] [rbp-71h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-69h] BYREF
  int *v18; // [rsp+70h] [rbp-59h]
  __int64 v19; // [rsp+78h] [rbp-51h]
  BOOL *v20; // [rsp+80h] [rbp-49h]
  __int64 v21; // [rsp+88h] [rbp-41h]
  int *v22; // [rsp+90h] [rbp-39h]
  __int64 v23; // [rsp+98h] [rbp-31h]
  BOOL *v24; // [rsp+A0h] [rbp-29h]
  __int64 v25; // [rsp+A8h] [rbp-21h]
  int *v26; // [rsp+B0h] [rbp-19h]
  __int64 v27; // [rsp+B8h] [rbp-11h]
  BOOL *v28; // [rsp+C0h] [rbp-9h]
  __int64 v29; // [rsp+C8h] [rbp-1h]

  v16 = PpmCheckLatencyBoostActive;
  v15 = PpmHeteroPolicy;
  LOBYTE(v7) = PpmHeteroHgsContainmentState;
  v14 = 0;
  v11 = 0;
  v13 = 0;
  v12 = 0;
  if ( (PpmHeteroHgsContainmentState & 4) != 0 )
  {
    v7 = &PPM_ETW_WPS_CONTAINMENT_POLICY_CHANGE;
    v8 = (const EVENT_DESCRIPTOR *)PPM_ETW_WPS_CONTAINMENT_POLICY_CHANGE_RUNDOWN;
    if ( !a6 )
    {
      v8 = &PPM_ETW_WPS_CONTAINMENT_POLICY_CHANGE;
    }
    if ( PpmEtwRegistered )
    {
      v9 = PpmPerfMaxOverrideEnabled;
      LOBYTE(v7) = EtwEventEnabled(PpmEtwHandle, v8);
      if ( (_BYTE)v7 )
      {
        *(_QWORD *)&UserData.Size = 4LL;
        v19 = 4LL;
        v12 = v9 != 0;
        v21 = 4LL;
        v23 = 4LL;
        v13 = a4 != 0;
        v25 = 4LL;
        v27 = 4LL;
        v11 = (PpmHeteroHgsContainmentState & 8) != 0;
        v29 = 4LL;
        v14 = a5 != 0;
        UserData.Ptr = (ULONGLONG)&v11;
        v18 = &v15;
        v20 = &v12;
        v22 = &v16;
        v24 = &v13;
        v26 = &PpmHeteroContainmentPolicy;
        v28 = &v14;
        LOBYTE(v7) = EtwWriteEx(PpmEtwHandle, v8, 0LL, 0, 0LL, 0LL, 7u, &UserData);
      }
    }
  }
  return (char)v7;
}
