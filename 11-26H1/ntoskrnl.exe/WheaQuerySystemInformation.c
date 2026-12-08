/*
 * XREFs of WheaQuerySystemInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     IpmiHwContextInitialized
 */

__int64 WheaQuerySystemInformation()
{
  _OWORD *v0; // r8
  unsigned int v1; // r9d

  if ( !IpmiHwContextInitialized((__int64)&WheaIpmiContext) )
  {
    return 3221225473LL;
  }
  if ( v1 < 0x20 )
  {
    return 3221225507LL;
  }
  *v0 = WheaIpmiContext;
  v0[1] = *(_OWORD *)&stru_140EFEC70.LowPart;
  return 0LL;
}
