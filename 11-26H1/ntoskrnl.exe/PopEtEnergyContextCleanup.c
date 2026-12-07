/*
 * XREFs of PopEtEnergyContextCleanup
 * Callers:
 *     PoEnergyContextCleanup
 * Callees:
 *     PopEtAppIdDereference
 *     RtlInternEntryDereference
 */

__int64 __fastcall PopEtEnergyContextCleanup(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // rdx

  v2 = *(_QWORD *)(a1 + 456);
  if ( v2 )
  {
    result = PopEtAppIdDereference(v2);
    *(_QWORD *)(a1 + 456) = 0LL;
  }
  v4 = *(_QWORD *)(a1 + 464);
  if ( v4 )
  {
    result = RtlInternEntryDereference(PopEtGlobals + 56, v4);
    *(_QWORD *)(a1 + 464) = 0LL;
  }
  return result;
}
