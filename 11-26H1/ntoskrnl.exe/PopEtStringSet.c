/*
 * XREFs of PopEtStringSet
 * Callers:
 *     PopEtEnergyContextSetState
 * Callees:
 *     PopEtStringReference
 *     RtlInternEntryDereference
 */

signed __int64 __fastcall PopEtStringSet(__int64 *a1, __int64 a2)
{
  signed __int64 result; // rax

  if ( *a1 )
  {
    result = RtlInternEntryDereference(PopEtGlobals + 56, *a1);
  }
  *a1 = a2;
  if ( a2 )
  {
    return PopEtStringReference(a2);
  }
  return result;
}
