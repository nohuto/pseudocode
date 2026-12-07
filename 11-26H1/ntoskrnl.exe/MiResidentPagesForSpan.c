/*
 * XREFs of MiResidentPagesForSpan
 * Callers:
 *     MiComputeVadCharges
 *     MiCreateUserPhysicalViewCharges
 *     MiInitializePartialVad
 *     MiRemoveVadCharges
 * Callees:
 *     MiGetPteAddress
 */

__int64 __fastcall MiResidentPagesForSpan(unsigned __int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v4; // r11
  __int64 v5; // rdx
  unsigned __int64 i; // r10
  int v7; // r8d
  __int64 PteAddress; // rax
  int v10; // edx

  v4 = 0LL;
  v5 = 0LL;
  for ( i = a1; (int)v5 <= a3; a2 = PteAddress )
  {
    MiGetPteAddress(i, v5);
    PteAddress = MiGetPteAddress(a2);
    v5 = (unsigned int)(v10 + 1);
  }
  if ( a3 < 3 )
  {
    do
    {
      MiGetPteAddress(i);
      a2 = MiGetPteAddress(a2);
    }
    while ( v7 + 1 < 3 );
  }
  return v4;
}
