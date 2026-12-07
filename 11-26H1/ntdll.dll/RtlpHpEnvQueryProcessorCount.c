/*
 * XREFs of RtlpHpEnvQueryProcessorCount
 * Callers:
 *     RtlpHpHeapCreate
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NpQuerySystemInformationEx
 */

__int64 RtlpHpEnvQueryProcessorCount()
{
  __int64 v0; // r9
  unsigned int i; // r8d
  unsigned int v2; // edx
  int v4[4]; // [rsp+30h] [rbp-678h] BYREF
  _BYTE v5[10]; // [rsp+40h] [rbp-668h] BYREF
  unsigned __int16 v6; // [rsp+4Ah] [rbp-65Eh]
  unsigned __int8 v7[1583]; // [rsp+61h] [rbp-647h]

  memset_thunk_772440563353939046(v5, 0, 0x650uLL);
  v4[0] = 4;
  if ( (int)NpQuerySystemInformationEx(107LL, (__int64)v4, 4LL) < 0 )
  {
    return 64LL;
  }
  v0 = 0LL;
  for ( i = 1; (unsigned int)v0 < v6; i = v2 )
  {
    v2 = v7[48 * v0];
    if ( v2 <= i )
    {
      v2 = i;
    }
    v0 = (unsigned int)(v0 + 1);
  }
  return i;
}
