/*
 * XREFs of PfSnPowerBoostUpdate
 * Callers:
 *     PfSnPowerBoostWorker
 * Callees:
 *     ExpNtUpdateWnfStateData
 */

__int64 __fastcall PfSnPowerBoostUpdate(int a1)
{
  __int64 result; // rax
  signed __int32 v2; // edx
  __int64 v3; // [rsp+58h] [rbp+10h] BYREF

  result = (unsigned int)-a1;
  v3 = 0LL;
  v2 = _InterlockedExchangeAdd(&dword_140E67704, a1 != 0 ? 1 : -1);
  if ( !v2 && a1 || v2 == 1 && !a1 )
  {
    LODWORD(v3) = (2 * (a1 & 1)) | 1;
    HIDWORD(v3) = -1;
    return ExpNtUpdateWnfStateData(&WNF_SEB_APP_LAUNCH_PREFETCH, &v3, 8u, 0LL, 0LL, 0, 0, 1);
  }
  return result;
}
