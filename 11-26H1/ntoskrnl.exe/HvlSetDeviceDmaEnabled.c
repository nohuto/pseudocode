/*
 * XREFs of HvlSetDeviceDmaEnabled
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvlpHvToNtStatus
 */

__int64 __fastcall HvlSetDeviceDmaEnabled(_WORD *a1, char a2)
{
  __int16 v2; // ax
  unsigned __int16 v3; // ax
  __int128 v5; // [rsp+40h] [rbp-38h] BYREF
  __int64 v6; // [rsp+50h] [rbp-28h]

  v6 = 0LL;
  v5 = 0x4000000000000000uLL;
  WORD1(v5) = a1[4];
  LOWORD(v5) = a1[6];
  v2 = (a1[5] ^ 0x4000) & 3;
  LOBYTE(v6) = a2;
  WORD3(v5) = v2 ^ 0x4000;
  DWORD2(v5) = 1;
  v3 = HvcallFastExtended(196779LL, (__int64 *)&v5, 0x18u, 0LL, 0);
  return HvlpHvToNtStatus(v3);
}
