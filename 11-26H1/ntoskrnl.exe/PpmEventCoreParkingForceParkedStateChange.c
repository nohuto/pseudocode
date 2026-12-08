/*
 * XREFs of PpmEventCoreParkingForceParkedStateChange
 * Callers:
 *     PpmParkReportForceParkChange
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 */

BOOLEAN __fastcall PpmEventCoreParkingForceParkedStateChange(struct _KPRCB *a1, char a2)
{
  BOOLEAN result; // al
  __int16 Group; // [rsp+40h] [rbp-9h] BYREF
  BOOL v6; // [rsp+44h] [rbp-5h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp+7h] BYREF
  __int16 *p_Group; // [rsp+60h] [rbp+17h]
  __int64 v9; // [rsp+68h] [rbp+1Fh]
  unsigned __int8 *p_GroupIndex; // [rsp+70h] [rbp+27h]
  __int64 v11; // [rsp+78h] [rbp+2Fh]
  BOOL *v12; // [rsp+80h] [rbp+37h]
  __int64 v13; // [rsp+88h] [rbp+3Fh]

  result = 0;
  Group = 0;
  v6 = 0;
  if ( PpmEtwRegistered )
  {
    result = EtwEventEnabled(PpmEtwHandle, &PPM_ETW_FORCE_PARK_STATE_CHANGE);
    if ( result )
    {
      *(_QWORD *)&UserData.Size = 8LL;
      UserData.Ptr = (ULONGLONG)&PpmCheckTime;
      Group = a1->Group;
      p_Group = &Group;
      p_GroupIndex = &a1->GroupIndex;
      v13 = 4LL;
      v9 = 2LL;
      v11 = 1LL;
      v6 = a2 != 0;
      v12 = &v6;
      return EtwWriteEx(PpmEtwHandle, &PPM_ETW_FORCE_PARK_STATE_CHANGE, 0LL, 0, 0LL, 0LL, 4u, &UserData);
    }
  }
  return result;
}
