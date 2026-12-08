/*
 * XREFs of PpmEventHgsCoresUnparkedCount
 * Callers:
 *     PpmParkCalculateUnparkCount
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     PpmEventAddAffinityMaskAsSubset
 */

void __fastcall PpmEventHgsCoresUnparkedCount(__int64 a1)
{
  struct _EVENT_DATA_DESCRIPTOR *UserData; // rbx
  unsigned int v3; // r8d
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  unsigned int v8; // [rsp+40h] [rbp-19h] BYREF
  BOOL v9; // [rsp+44h] [rbp-15h] BYREF
  _BYTE v10[4]; // [rsp+48h] [rbp-11h] BYREF
  unsigned int v11; // [rsp+4Ch] [rbp-Dh] BYREF
  _DWORD v12[4]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v13[64]; // [rsp+60h] [rbp+7h] BYREF

  UserData = PpmEventPerfCheckData;
  v12[0] = 0;
  v11 = 0;
  v8 = 0;
  if ( PpmEventPerfCheckData )
  {
    v9 = 0;
    if ( PpmEtwRegistered )
    {
      if ( EtwEventEnabled(PpmEtwHandle, &PPM_ETW_HETERO_PARKING_SELECTION_COUNT) )
      {
        v9 = (PpmHeteroHgsContainmentState & 8) != 0;
        PpmEventAddAffinityMaskAsSubset(
          0LL,
          (struct _KAFFINITY_EX *)(a1 + 16),
          (__int64)v10,
          (__int64)v13,
          (__int64)UserData,
          v12,
          &v11,
          &v8);
        v3 = v8;
        v4 = v8;
        UserData[v4].Ptr = a1 + 1228;
        *(_QWORD *)&UserData[v4].Size = 2LL;
        v5 = v3 + 1;
        UserData[v5].Ptr = a1 + 1224;
        *(_QWORD *)&UserData[v5].Size = 2LL;
        v6 = v3 + 2;
        UserData[v6].Ptr = a1 + 1226;
        *(_QWORD *)&UserData[v6].Size = 2LL;
        v7 = v3 + 3;
        UserData[v7].Ptr = (ULONGLONG)&v9;
        *(_QWORD *)&UserData[v7].Size = 4LL;
        EtwWriteEx(PpmEtwHandle, &PPM_ETW_HETERO_PARKING_SELECTION_COUNT, 0LL, 0, 0LL, 0LL, v3 + 4, UserData);
      }
    }
  }
}
