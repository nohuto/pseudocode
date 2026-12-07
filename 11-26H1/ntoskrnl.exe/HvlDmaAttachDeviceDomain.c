/*
 * XREFs of HvlDmaAttachDeviceDomain
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvlpHandleInsufficientMemory
 *     HvlpHvStatusIsInsufficientMemory
 *     HvlpHvToNtStatus
 */

__int64 __fastcall HvlDmaAttachDeviceDomain(__int64 a1, int *a2)
{
  bool v2; // zf
  __int16 v3; // ax
  __int16 v4; // r8
  __int64 v6[2]; // [rsp+40h] [rbp-38h] BYREF
  BOOL v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+54h] [rbp-24h]
  __int64 v9; // [rsp+58h] [rbp-20h]

  v2 = *((_BYTE *)a2 + 4) == 0;
  v6[1] = 0LL;
  v7 = !v2;
  v8 = *a2;
  v6[0] = -1LL;
  v9 = a1 & 0x3FFFFFFFFFFFFFFFLL;
  while ( 1 )
  {
    v3 = HvcallFastExtended(65714LL, v6, 0x20u, 0LL, 0);
    if ( !HvlpHvStatusIsInsufficientMemory(v3) )
    {
      break;
    }
    if ( (int)HvlpHandleInsufficientMemory(v4) < 0 )
    {
      return 3221225626LL;
    }
  }
  return HvlpHvToNtStatus(v4);
}
