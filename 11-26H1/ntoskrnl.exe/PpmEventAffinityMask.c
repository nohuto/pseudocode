/*
 * XREFs of PpmEventAffinityMask
 * Callers:
 *     PoExecuteIdleCheck
 *     PpmIdleUpdateSystemLatencyLimit
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     PpmEventAddAffinityMaskAsSubset
 */

void __fastcall PpmEventAffinityMask(PCEVENT_DESCRIPTOR EventDescriptor, _WORD *a2)
{
  ULONG UserDataCount; // [rsp+40h] [rbp-478h] BYREF
  _BYTE v5[4]; // [rsp+44h] [rbp-474h] BYREF
  unsigned int v6; // [rsp+48h] [rbp-470h] BYREF
  int v7; // [rsp+4Ch] [rbp-46Ch] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-468h] BYREF
  _BYTE v9[64]; // [rsp+460h] [rbp-58h] BYREF

  v7 = 0;
  v6 = 0;
  UserDataCount = 0;
  if ( PpmEtwRegistered )
  {
    if ( EtwEventEnabled(PpmEtwHandle, EventDescriptor) )
    {
      PpmEventAddAffinityMaskAsSubset(
        0LL,
        (struct _KAFFINITY_EX *)a2,
        (__int64)v5,
        (__int64)v9,
        (__int64)&UserData,
        &v7,
        &v6,
        &UserDataCount);
      EtwWriteEx(PpmEtwHandle, EventDescriptor, 0LL, 0, 0LL, 0LL, UserDataCount, &UserData);
    }
  }
}
