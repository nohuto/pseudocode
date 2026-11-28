/*
 * XREFs of IppGetNextPrefixPolicy @ 0x1C016F1C8
 * Callers:
 *     IpGetAllPrefixPolicyParameters @ 0x1C016EF00 (IpGetAllPrefixPolicyParameters.c)
 * Callees:
 *     IppGetExactPrefixPolicy @ 0x1C016F17C (IppGetExactPrefixPolicy.c)
 */

char *__fastcall IppGetNextPrefixPolicy(__int64 a1)
{
  char *ExactPrefixPolicy; // rax
  unsigned int v3; // ecx

  ExactPrefixPolicy = IppGetExactPrefixPolicy(a1);
  if ( !ExactPrefixPolicy )
    return 0LL;
  v3 = ((int)ExactPrefixPolicy - (int)qword_1C01C2DB8) / 0x1Cu + 1;
  if ( v3 == dword_1C01C2DB0 )
    return 0LL;
  else
    return (char *)qword_1C01C2DB8 + 28 * v3;
}
