/*
 * XREFs of IpSetAllPrefixPolicyParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppResetPrefixPolicy
 *     IppSetAllPrefixPolicyParametersHelper
 */

__int64 __fastcall IpSetAllPrefixPolicyParameters(__int64 a1)
{
  int v1; // r8d

  v1 = *(_DWORD *)(a1 + 48);
  if ( v1 != 4 )
  {
    return IppSetAllPrefixPolicyParametersHelper(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 32), v1);
  }
  if ( *(_QWORD *)(a1 + 16) )
  {
    return 3221225485LL;
  }
  IppResetPrefixPolicy();
  return 0LL;
}
