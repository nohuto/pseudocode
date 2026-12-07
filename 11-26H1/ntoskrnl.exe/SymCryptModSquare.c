/*
 * XREFs of SymCryptModSquare
 * Callers:
 *     SymCryptModExpSquareAndMultiply32
 *     SymCryptModExpWindowed
 *     SymCryptMontgomeryDoubleAndAdd
 *     SymCryptRsakeySetValueInternal
 *     SymCryptShortWeierstrassAddDiffNonZero
 *     SymCryptShortWeierstrassAddSideChannelUnsafe
 *     SymCryptShortWeierstrassDouble
 *     SymCryptShortWeierstrassDoubleSpecializedAm3
 *     SymCryptShortWeierstrassIsEqual
 *     SymCryptShortWeierstrassOnCurve
 *     SymCryptTwistedEdwardsDouble
 *     SymCryptTwistedEdwardsOnCurve
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptModSquare(_DWORD *a1)
{
  return (*(__int64 (__fastcall **)(_DWORD *))((char *)&off_1400063C0 + (*a1 & 0x380)))(a1);
}
