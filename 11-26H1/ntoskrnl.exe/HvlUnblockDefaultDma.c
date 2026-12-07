/*
 * XREFs of HvlUnblockDefaultDma
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvlpHvToNtStatus
 *     memset_0
 */

__int64 HvlUnblockDefaultDma()
{
  unsigned __int16 v0; // ax
  __int64 v2[10]; // [rsp+40h] [rbp-68h] BYREF

  memset_0(v2, 0, 0x48uLL);
  LODWORD(v2[0]) = 26;
  v0 = HvcallFastExtended(65647LL, v2, 0x48u, 0LL, 0);
  return HvlpHvToNtStatus(v0);
}
