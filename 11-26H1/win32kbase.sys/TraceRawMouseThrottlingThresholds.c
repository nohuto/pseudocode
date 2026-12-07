/*
 * XREFs of TraceRawMouseThrottlingThresholds
 * Callers:
 *     ?InputCoreProviderCallbackWorker@@YAXXZ
 * Callees:
 *     ?RawMouseThrottlingThresholds@Mouse@InputTraceLogging@@SAXU0@@Z
 */

void __fastcall TraceRawMouseThrottlingThresholds(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  _OWORD v11[7]; // [rsp+20h] [rbp-88h] BYREF
  __int64 v12; // [rsp+90h] [rbp-18h]

  v4 = *(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 3128);
  if ( v4 )
  {
    v5 = *(_OWORD *)(v4 + 1360);
    v11[0] = *(_OWORD *)(v4 + 1344);
    v6 = *(_OWORD *)(v4 + 1376);
    v11[1] = v5;
    v7 = *(_OWORD *)(v4 + 1392);
    v11[2] = v6;
    v8 = *(_OWORD *)(v4 + 1408);
    v11[3] = v7;
    v9 = *(_OWORD *)(v4 + 1424);
    v11[4] = v8;
    v10 = *(_OWORD *)(v4 + 1440);
    v11[5] = v9;
    *(_QWORD *)&v9 = *(_QWORD *)(v4 + 1456);
    v11[6] = v10;
    v12 = v9;
    InputTraceLogging::Mouse::RawMouseThrottlingThresholds((__int64)v11, v3);
  }
}
