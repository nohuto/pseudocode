/*
 * XREFs of PpmEventQosSupport
 * Callers:
 *     PpmEventTraceControlCallback
 *     PpmPerfUpdateDomainPolicy
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWrite
 */

char __fastcall PpmEventQosSupport(char a1)
{
  const EVENT_DESCRIPTOR *v1; // rax
  const EVENT_DESCRIPTOR *v2; // rbx
  BOOL v4; // [rsp+30h] [rbp-40h] BYREF
  BOOL v5; // [rsp+34h] [rbp-3Ch] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-38h] BYREF
  BOOL *v7; // [rsp+48h] [rbp-28h]
  __int64 v8; // [rsp+50h] [rbp-20h]
  int *v9; // [rsp+58h] [rbp-18h]
  __int64 v10; // [rsp+60h] [rbp-10h]

  v5 = 0;
  v1 = &PPM_ETW_QOS_SUPPORT_CHANGED;
  v4 = 0;
  v2 = (const EVENT_DESCRIPTOR *)PPM_ETW_QOS_SUPPORT_RUNDOWN;
  if ( !a1 )
  {
    v2 = &PPM_ETW_QOS_SUPPORT_CHANGED;
  }
  if ( PpmEtwRegistered )
  {
    LOBYTE(v1) = EtwEventEnabled(PpmEtwHandle, v2);
    if ( (_BYTE)v1 )
    {
      *(_QWORD *)&UserData.Size = 4LL;
      v8 = 4LL;
      v4 = PpmPerfSchedulerDirectedPerfStatesSupported != 0;
      v10 = 4LL;
      v5 = PpmPerfQosEnabled != 0;
      UserData.Ptr = (ULONGLONG)&v4;
      v7 = &v5;
      v9 = &PpmPerfQosDisableReasons;
      LOBYTE(v1) = EtwWrite(PpmEtwHandle, v2, 0LL, 3u, &UserData);
    }
  }
  return (char)v1;
}
