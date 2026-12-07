/*
 * XREFs of MiDereferenceSlabIdentity
 * Callers:
 *     MmCreateProcessAddressSpace
 *     MmDeleteProcessAddressSpace
 * Callees:
 *     <none>
 */

__int64 __fastcall MiDereferenceSlabIdentity(__int64 a1, unsigned __int8 a2)
{
  __int64 result; // rax

  result = _InterlockedDecrement64((volatile signed __int64 *)(a1 + 8LL * a2 + 21528));
  if ( result <= -1 )
  {
    __fastfail(0xEu);
  }
  return result;
}
