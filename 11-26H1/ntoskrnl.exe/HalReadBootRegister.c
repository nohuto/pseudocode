/*
 * XREFs of HalReadBootRegister
 * Callers:
 *     HalpResetSBF
 *     HalpSetupAcpiPhase0
 * Callees:
 *     HalpGetCmosData
 */

__int64 __fastcall HalReadBootRegister(_BYTE *a1)
{
  if ( !HalpSimpleBootFlagTable )
  {
    return 3221225486LL;
  }
  if ( !a1 )
  {
    return 3221225485LL;
  }
  HalpGetCmosData((__int64)a1, *(unsigned __int8 *)(HalpSimpleBootFlagTable + 36), a1, 1);
  return 0LL;
}
