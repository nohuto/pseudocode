/*
 * XREFs of PpmEventTraceProcessorLatencyLimitChange
 * Callers:
 *     PpmIdleUpdateProcessorLatencyLimit
 * Callees:
 *     __security_check_cookie
 *     EtwpLevelKeywordEnabled
 *     EtwWriteEx
 */

void __fastcall PpmEventTraceProcessorLatencyLimitChange(__int64 a1, int a2)
{
  const GUID *ActivityId; // r10
  __int64 v3; // r9
  __int64 v4; // rcx
  __int64 v5; // r8
  __int16 v6; // [rsp+40h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  __int64 v8; // [rsp+58h] [rbp-28h]
  __int64 v9; // [rsp+60h] [rbp-20h]
  int *v10; // [rsp+68h] [rbp-18h]
  __int64 v11; // [rsp+70h] [rbp-10h]
  int v12; // [rsp+98h] [rbp+18h] BYREF

  v12 = a2;
  ActivityId = 0LL;
  v3 = a1;
  v6 = 0;
  if ( PpmEtwRegistered && PpmEtwHandle )
  {
    if ( (v4 = *(_QWORD *)(PpmEtwHandle + 32), v5 = 2LL, *(_DWORD *)(v4 + 96))
      && (unsigned __int8)(*(_BYTE *)(v4 + 100) - 1) > 3u
      && (*(_BYTE *)(v4 + 112) & 2) != 0
      && (*(_QWORD *)(v4 + 120) & 2LL) == *(_QWORD *)(v4 + 120)
      || *(_WORD *)(PpmEtwHandle + 102) && EtwpLevelKeywordEnabled(*(_QWORD *)(PpmEtwHandle + 40) + 96LL, 5u, 2LL) )
    {
      v6 = *(unsigned __int8 *)(v3 + 208);
      UserData.Ptr = (ULONGLONG)&v6;
      v8 = v3 + 209;
      *(_QWORD *)&UserData.Size = v5;
      v10 = &v12;
      v9 = 1LL;
      v11 = 4LL;
      EtwWriteEx(PpmEtwHandle, &PPM_ETW_PROCESSOR_LATENCY_CHANGE, 0LL, 0, ActivityId, ActivityId, 3u, &UserData);
    }
  }
}
