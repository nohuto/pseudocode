/*
 * XREFs of WheaQuerySystemInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     IpmiHwContextInitialized
 */

__int64 __fastcall WheaQuerySystemInformation(__int64 a1, __int64 a2)
{
  _OWORD *v2; // r8
  unsigned int v3; // r9d

  if ( !IpmiHwContextInitialized((__int64)&WheaIpmiContext, a2, a1, (unsigned int)a2) )
  {
    return 3221225473LL;
  }
  if ( v3 < 0x20 )
  {
    return 3221225507LL;
  }
  *v2 = WheaIpmiContext;
  v2[1] = *(_OWORD *)&stru_140EFEC70.LowPart;
  return 0LL;
}
