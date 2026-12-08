/*
 * XREFs of SymCryptModMul
 * Callers:
 *     SymCryptCrtSolve
 *     SymCryptEcDsaSignEx
 *     SymCryptEcDsaVerify
 *     SymCryptEcpointTransform
 *     SymCryptFdefModInvGeneric
 *     SymCryptModExpSquareAndMultiply32
 *     SymCryptModExpWindowed
 *     SymCryptMontgomeryDoubleAndAdd
 *     SymCryptMontgomeryIsEqual
 *     SymCryptShortWeierstrassAddDiffNonZero
 *     SymCryptShortWeierstrassAddSideChannelUnsafe
 *     SymCryptShortWeierstrassDouble
 *     SymCryptShortWeierstrassDoubleSpecializedAm3
 *     SymCryptShortWeierstrassIsEqual
 *     SymCryptShortWeierstrassOnCurve
 *     SymCryptTwistedEdwardsAdd
 *     SymCryptTwistedEdwardsDouble
 *     SymCryptTwistedEdwardsIsEqual
 *     SymCryptTwistedEdwardsOnCurve
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptModMul(PKTIMER a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(PKTIMER, __int64))((char *)&off_1400063B8 + (a1->Header.LockNV & 0x380)))(a1, a2);
}
