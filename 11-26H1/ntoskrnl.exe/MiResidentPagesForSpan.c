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

__int64 __fastcall MiResidentPagesForSpan(unsigned __int64 a1, unsigned __int64 PteAddress, int a3)
{
  __int64 v4; // r11
  unsigned __int64 v5; // r10
  int v6; // r8d
  int v8; // edx

  v4 = 0LL;
  v5 = a1;
  if ( a3 >= 0 )
  {
    do
    {
      MiGetPteAddress(v5);
      PteAddress = MiGetPteAddress(PteAddress);
    }
    while ( v8 + 1 <= a3 );
  }
  if ( a3 < 3 )
  {
    do
    {
      MiGetPteAddress(v5);
      PteAddress = MiGetPteAddress(PteAddress);
    }
    while ( v6 + 1 < 3 );
  }
  return v4;
}
