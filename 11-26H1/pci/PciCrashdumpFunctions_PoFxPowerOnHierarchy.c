/*
 * XREFs of PciCrashdumpFunctions_PoFxPowerOnHierarchy @ 0x1400355A0
 * Callers:
 *     PciCrashdumpFunctions_PoFxPowerOnHierarchy @ 0x1400355A0 (PciCrashdumpFunctions_PoFxPowerOnHierarchy.c)
 *     PciCrashdumpFunctions_PowerOn @ 0x140035600 (PciCrashdumpFunctions_PowerOn.c)
 * Callees:
 *     PciCrashdumpFunctions_PoFxPowerOnHierarchy @ 0x1400355A0 (PciCrashdumpFunctions_PoFxPowerOnHierarchy.c)
 */

__int64 __fastcall PciCrashdumpFunctions_PoFxPowerOnHierarchy(_QWORD *a1)
{
  __int64 result; // rax

  if ( !a1[154] )
    return 3221225473LL;
  if ( !a1[22] )
    return PoFxPowerOnCrashdumpDevice(a1[154], 0LL);
  if ( !a1[17] )
    return PoFxPowerOnCrashdumpDevice(a1[154], 0LL);
  result = PciCrashdumpFunctions_PoFxPowerOnHierarchy();
  if ( (int)result >= 0 )
    return PoFxPowerOnCrashdumpDevice(a1[154], 0LL);
  return result;
}
