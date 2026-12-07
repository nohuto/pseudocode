/*
 * XREFs of SymCryptSizeofEcpointEx
 * Callers:
 *     SymCryptEcurveValidateAndComputeSizes
 *     SymCryptMontgomeryFillScratchSpaces
 *     SymCryptShortWeierstrassFillScratchSpaces
 *     SymCryptTwistedEdwardsFillScratchSpaces
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptSizeofEcpointEx(int a1, int a2)
{
  if ( (unsigned int)(a2 - 1) > 3 )
  {
    return 0LL;
  }
  else
  {
    return (unsigned int)(a2 * a1 + 32);
  }
}
