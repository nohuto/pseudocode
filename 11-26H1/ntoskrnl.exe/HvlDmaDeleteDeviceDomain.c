/*
 * XREFs of HvlDmaDeleteDeviceDomain
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvlpHvToNtStatus
 */

__int64 __fastcall HvlDmaDeleteDeviceDomain(int *a1)
{
  bool v1; // zf
  int v2; // eax
  unsigned __int16 v3; // ax
  __int64 v5[2]; // [rsp+40h] [rbp-38h] BYREF
  BOOL v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+54h] [rbp-24h]

  v1 = *((_BYTE *)a1 + 4) == 0;
  v5[1] = 0LL;
  v6 = !v1;
  v2 = *a1;
  v5[0] = -1LL;
  v7 = v2;
  v3 = HvcallFastExtended(65733LL, v5, 0x18u, 0LL, 0);
  return HvlpHvToNtStatus(v3);
}
