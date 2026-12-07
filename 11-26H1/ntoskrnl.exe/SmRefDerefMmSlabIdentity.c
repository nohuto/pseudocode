/*
 * XREFs of SmRefDerefMmSlabIdentity
 * Callers:
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SmRefDerefMmSlabIdentity(__int64 a1, unsigned __int8 a2, int a3)
{
  __int64 result; // rax
  __int64 *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx

  if ( a2 != 0xFF )
  {
    v4 = *(__int64 **)(a1 + 2208);
    v5 = a2;
    v6 = *v4;
    if ( a3 )
    {
      result = _InterlockedDecrement64((volatile signed __int64 *)(v6 + 8 * v5 + 21528));
      if ( result > -1 )
      {
        return result;
      }
    }
    else
    {
      result = _InterlockedIncrement64((volatile signed __int64 *)(v6 + 8 * v5 + 21528));
      if ( result > 1 )
      {
        return result;
      }
    }
    __fastfail(0xEu);
  }
  return result;
}
