/*
 * XREFs of PpmSnapDripsAccountingSnapshot
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     __security_check_cookie
 *     PopDiagTraceDripsHistogram
 *     PpmConvertTimeTo
 *     PpmEventTraceDripsAccountingSnapshot
 */

int __fastcall PpmSnapDripsAccountingSnapshot(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  int result; // eax
  __int64 v6; // rbp
  __int64 v7; // rbx
  __int64 i; // r11
  ULONGLONG v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r11
  __int64 v12; // r9
  _QWORD v13[26]; // [rsp+30h] [rbp-F8h] BYREF

  result = dword_140E27480;
  v6 = PopWnfCsEnterScenarioId;
  if ( PpmPlatformStates && dword_140E27480 != -1 )
  {
    v7 = *(_QWORD *)(PpmPlatformStates + 48) + 1032LL * (unsigned int)dword_140E27480;
    for ( i = 0LL; i != 26; i = v11 + 1 )
    {
      v9 = PpmConvertTimeTo(*(_QWORD *)(v7 + 32 * i + 240) - PpmDripsAccountingSnapshot[i], 0x989680uLL);
      v13[v11] = v9;
    }
    PpmEventTraceDripsAccountingSnapshot(v10, (__int64)v13);
    return PopDiagTraceDripsHistogram(v6, a2, a3, v12, (__int64)v13);
  }
  return result;
}
