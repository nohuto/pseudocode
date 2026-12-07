/*
 * XREFs of SepDereferenceSidValuesBlock
 * Callers:
 *     SepDeleteLogonSessionSidValues
 *     SepDeleteTokenUserAndGroups
 *     SepSetTokenUserAndGroups
 * Callees:
 *     ExFreePoolWithTag
 *     SepLogTokenSidManagement
 */

void __fastcall SepDereferenceSidValuesBlock(volatile signed __int64 *P, __int64 a2, __int64 a3)
{
  signed __int64 v4; // rax
  bool v5; // cc
  signed __int64 v6; // rax

  if ( P )
  {
    v4 = _InterlockedExchangeAdd64(P + 1, 0xFFFFFFFFFFFFFFFFuLL);
    v5 = v4 <= 1;
    v6 = v4 - 1;
    if ( v5 )
    {
      if ( v6 )
      {
        __fastfail(0xEu);
      }
      SepLogTokenSidManagement(5, (__int64)P, 0LL, a2, a3);
      ExFreePoolWithTag((PVOID)P, 0);
    }
  }
}
