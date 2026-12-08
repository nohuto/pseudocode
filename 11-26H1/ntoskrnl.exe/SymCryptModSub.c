/*
 * XREFs of SymCryptModSub
 * Callers:
 *     SymCryptCrtSolve
 *     SymCryptFdefModInvGeneric
 *     SymCryptMontgomeryDoubleAndAdd
 *     SymCryptShortWeierstrassAddDiffNonZero
 *     SymCryptShortWeierstrassAddSideChannelUnsafe
 *     SymCryptShortWeierstrassDouble
 *     SymCryptShortWeierstrassDoubleSpecializedAm3
 *     SymCryptTwistedEdwardsAdd
 *     SymCryptTwistedEdwardsDouble
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptModSub(PKTIMER a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(PKTIMER, __int64))((char *)&off_1400063A8 + (a1->Header.LockNV & 0x380)))(a1, a2);
}
