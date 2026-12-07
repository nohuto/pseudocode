/*
 * XREFs of HvlpGetVtlCallVa
 * Callers:
 *     HvlEnableVsmCalls
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 */

char *HvlpGetVtlCallVa()
{
  char *result; // rax
  __int128 v1; // [rsp+40h] [rbp-48h] BYREF
  __int64 v2; // [rsp+50h] [rbp-38h] BYREF
  int v3; // [rsp+58h] [rbp-30h]
  int v4; // [rsp+5Ch] [rbp-2Ch]
  int v5; // [rsp+60h] [rbp-28h]

  v1 = 0LL;
  v4 = 0;
  v2 = -1LL;
  v3 = -2;
  v5 = 851970;
  if ( (unsigned __int16)HvcallFastExtended(0x100010050LL, &v2, 0x14u, &v1, 0x10u) )
  {
    result = 0LL;
  }
  else
  {
    result = (char *)HvlpHypercallCodeVa + (v1 & 0xFFF);
  }
  *(_QWORD *)&HvlpVsmVtlCallVa = result;
  return result;
}
