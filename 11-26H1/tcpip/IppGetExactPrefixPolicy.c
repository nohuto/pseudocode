/*
 * XREFs of IppGetExactPrefixPolicy @ 0x140198F18
 * Callers:
 *     IpGetAllPrefixPolicyParameters @ 0x140198CC0 (IpGetAllPrefixPolicyParameters.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x140198FEC (IppSetAllPrefixPolicyParametersHelper.c)
 * Callees:
 *     <none>
 */

char *__fastcall IppGetExactPrefixPolicy(__int64 a1)
{
  unsigned int i; // r8d
  char *v2; // r9

  for ( i = 0; i < dword_140232C70; ++i )
  {
    v2 = (char *)Src + 28 * i;
    if ( *((_DWORD *)v2 + 4) == *(_DWORD *)(a1 + 16)
      && *((_QWORD *)v2 + 1) == *(_QWORD *)(a1 + 8)
      && *(_QWORD *)v2 == *(_QWORD *)a1 )
    {
      return (char *)Src + 28 * i;
    }
  }
  return 0LL;
}
