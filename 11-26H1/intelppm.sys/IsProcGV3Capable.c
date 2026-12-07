/*
 * XREFs of IsProcGV3Capable
 * Callers:
 *     ValidatePStateCapability
 * Callees:
 *     __security_check_cookie
 *     GetCpuIdInfo
 */

__int64 IsProcGV3Capable()
{
  __int128 v1; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0LL;
  GetCpuIdInfo(1u, &v1);
  return (DWORD2(v1) >> 7) & 1;
}
