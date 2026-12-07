/*
 * XREFs of PfpSetBaseTime
 * Callers:
 *     PfpParametersInitialize
 * Callees:
 *     PfpGetParameter
 *     PfpSetParameter
 */

__int64 __fastcall PfpSetBaseTime(HANDLE KeyHandle, _DWORD *a2)
{
  __int64 v3; // r9
  NTSTATUS Parameter; // ecx
  int v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0;
  v3 = 0LL;
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - 126227808000000000LL >= 0 )
  {
    v3 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - 126227808000000000LL;
  }
  v7 = (v3 / 10000) >> 10;
  Parameter = PfpSetParameter(
                KeyHandle,
                L"BaseTime",
                *(_QWORD *)&SharedUserData.SystemTime.LowPart - 126227808000000000LL,
                &v7,
                4u);
  if ( Parameter < 0 )
  {
    LODWORD(v8) = 4;
    Parameter = PfpGetParameter(KeyHandle, L"BaseTime", 4, &v7, (unsigned int *)&v8);
  }
  *a2 = v7;
  return (unsigned int)Parameter;
}
