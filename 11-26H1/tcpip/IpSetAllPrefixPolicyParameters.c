/*
 * XREFs of IpSetAllPrefixPolicyParameters @ 0x140198DD0
 * Callers:
 *     <none>
 * Callees:
 *     IppResetPrefixPolicy @ 0x140198F64 (IppResetPrefixPolicy.c)
 *     IppSetAllPrefixPolicyParametersHelper @ 0x140198FEC (IppSetAllPrefixPolicyParametersHelper.c)
 */

__int64 __fastcall IpSetAllPrefixPolicyParameters(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 48) != 4 )
    return IppSetAllPrefixPolicyParametersHelper(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 32));
  if ( *(_QWORD *)(a1 + 16) )
    return 3221225485LL;
  IppResetPrefixPolicy();
  return 0LL;
}
