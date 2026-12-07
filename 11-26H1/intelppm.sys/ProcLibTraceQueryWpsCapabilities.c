/*
 * XREFs of ProcLibTraceQueryWpsCapabilities
 * Callers:
 *     PepNotifyQueryWpsCapabilities
 *     ProcLibTraceControlCallback
 * Callees:
 *     __security_check_cookie
 */

BOOLEAN __fastcall ProcLibTraceQueryWpsCapabilities(char a1)
{
  const EVENT_DESCRIPTOR *v1; // rbx
  BOOLEAN result; // al
  int v3; // [rsp+30h] [rbp-30h] BYREF
  int v4; // [rsp+34h] [rbp-2Ch] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-28h] BYREF
  int *v6; // [rsp+48h] [rbp-18h]
  __int64 v7; // [rsp+50h] [rbp-10h]

  v4 = 0;
  v1 = (const EVENT_DESCRIPTOR *)&PPM_ETW_QUERY_WPS_CAPABILITIES;
  v3 = 0;
  if ( a1 )
  {
    v1 = &PPM_ETW_QUERY_WPS_CAPABILITIES_RUNDOWN;
  }
  result = EtwEventEnabled(ProcLibEtwHandle, v1);
  if ( result )
  {
    v3 = (unsigned __int8)byte_140019CF0;
    v4 = (unsigned __int8)byte_140019CF1;
    UserData.Ptr = (unsigned __int64)&v3;
    v6 = &v4;
    *(_QWORD *)&UserData.Size = 4LL;
    v7 = 4LL;
    return EtwWrite(ProcLibEtwHandle, v1, 0LL, (ULONG)2, &UserData);
  }
  return result;
}
