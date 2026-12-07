/*
 * XREFs of PpmEventParkNodeParkHintChanged
 * Callers:
 *     PpmParkApplyPolicy
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     PpmEventAddAffinityMaskAsSubset
 */

void __fastcall PpmEventParkNodeParkHintChanged(_WORD *a1, _WORD *a2)
{
  struct _EVENT_DATA_DESCRIPTOR *UserData; // rbx
  ULONG UserDataCount; // [rsp+40h] [rbp-59h] BYREF
  unsigned int v6; // [rsp+44h] [rbp-55h] BYREF
  int v7; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v8[4]; // [rsp+4Ch] [rbp-4Dh] BYREF
  _BYTE v9[128]; // [rsp+50h] [rbp-49h] BYREF

  UserData = PpmEventPerfCheckData;
  v7 = 0;
  v6 = 0;
  UserDataCount = 0;
  if ( PpmEventPerfCheckData && PpmEtwRegistered )
  {
    if ( EtwEventEnabled(PpmEtwHandle, &PPM_ETW_PARK_NODE_PARK_HINT_CHANGE) )
    {
      PpmEventAddAffinityMaskAsSubset(0LL, a1, (__int64)v8, (__int64)v9, (__int64)UserData, &v7, &v6, &UserDataCount);
      PpmEventAddAffinityMaskAsSubset(a1, a2, (__int64)v8, (__int64)v9, (__int64)UserData, &v7, &v6, &UserDataCount);
      EtwWriteEx(PpmEtwHandle, &PPM_ETW_PARK_NODE_PARK_HINT_CHANGE, 0LL, 0, 0LL, 0LL, UserDataCount, UserData);
    }
  }
}
