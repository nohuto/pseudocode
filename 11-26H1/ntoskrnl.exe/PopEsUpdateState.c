/*
 * XREFs of PopEsUpdateState
 * Callers:
 *     PopEsWorker
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopCurrentPowerState
 *     PopDiagTraceEsState
 *     PopEsEvaluateNextStateV2
 *     PopEsPublishStateV2
 *     PopEsSnapTelemetry
 */

char __fastcall PopEsUpdateState(char a1)
{
  char v2; // si
  char v3; // r15
  int v4; // ebx
  int v5; // r14d
  int v6; // eax
  int v7; // r13d
  int v8; // ebp
  bool v9; // di
  KIRQL v10; // al
  _OWORD v12[6]; // [rsp+20h] [rbp-68h] BYREF
  int v13; // [rsp+90h] [rbp+8h] BYREF

  v13 = 0;
  v2 = 0;
  memset(v12, 0, 32);
  v3 = 1;
  PopCurrentPowerState(v12);
  v4 = PopEsReason;
  v5 = dword_140E67DD4;
  v6 = PopEsEvaluateNextStateV2((__int64)v12, &v13);
  v7 = v13;
  v8 = v6;
  v9 = v13 != v4;
  if ( v6 != v5 )
  {
    if ( (LOBYTE(v6) = 0x80, v2 = 1, v8 == 128) && !v5 || !v8 && v5 == 128 )
    {
      v3 = 0;
    }
  }
  if ( a1 || v2 || v13 != v4 )
  {
    PopEsSnapTelemetry((__int64)v12);
    v10 = KeAcquireSpinLockRaiseToDpc(&PopCsResiliencyStatsLock);
    PopEsReason = v7;
    dword_140E67DD4 = v8;
    if ( PopCsResiliencyStats[0] && (v2 || v9) )
    {
      ++dword_140F12268;
    }
    KeReleaseSpinLock(&PopCsResiliencyStatsLock, v10);
    if ( v2 )
    {
      PopEsPublishStateV2(v3);
    }
    LOBYTE(v6) = PopDiagTraceEsState((__int64)&PopEsState);
  }
  return v6;
}
