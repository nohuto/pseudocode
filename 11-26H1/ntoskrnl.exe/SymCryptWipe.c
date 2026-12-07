/*
 * XREFs of SymCryptWipe
 * Callers:
 *     SymCryptEcDhSecretAgreement
 *     SymCryptEcDsaSignEx
 *     SymCryptEcDsaVerify
 *     SymCryptEckeySetValue
 *     SymCryptEckeyWipe
 *     SymCryptEcurveAllocate
 *     SymCryptEcurveFree
 *     SymCryptEcurveInitialize
 *     SymCryptFdef369ModInvMontgomery
 *     SymCryptFdef369ModPreGetMontgomery
 *     SymCryptFdefIntAddMixedSize
 *     SymCryptFdefIntCopyMixedSize
 *     SymCryptFdefIntDivMod
 *     SymCryptFdefIntDivPow2
 *     SymCryptFdefIntMulMixedSize
 *     SymCryptFdefIntSetValueUint32
 *     SymCryptFdefIntSetValueUint64
 *     SymCryptFdefModElementSetValueNegUint32
 *     SymCryptFdefModElementSetValueUint32Generic
 *     SymCryptFdefModElementToIntGeneric
 *     SymCryptFdefModInvMontgomery
 *     SymCryptFdefModInvMontgomery256
 *     SymCryptFdefModPreGetMontgomery
 *     SymCryptFdefModSetRandomGeneric
 *     SymCryptFdefModulusInitMontgomeryInternal
 *     SymCryptFdefRawDivMod
 *     SymCryptHashCommonPaddingMd4Style
 *     SymCryptIntFree
 *     SymCryptIntWipe
 *     SymCryptKeccakReset
 *     SymCryptMd5Result
 *     SymCryptMlDsaExpandS
 *     SymCryptMlDsaHintBitPack
 *     SymCryptMlDsakeyFree
 *     SymCryptMlDsakeyInitialize
 *     SymCryptMlDsaPkDecode
 *     SymCryptMlDsaPkEncode
 *     SymCryptMlDsaRejBoundedPoly
 *     SymCryptMlDsaSampleInBall
 *     SymCryptMlDsaSelftest
 *     SymCryptMlDsaSkDecode
 *     SymCryptMlDsaSkEncode
 *     SymCryptMlDsaTemporariesAllocateAndInitialize
 *     SymCryptMlDsaTemporariesFree
 *     SymCryptParallelHashProcess
 *     SymCryptParallelHashProcess_serial
 *     SymCryptParallelSha256Result1
 *     SymCryptParallelSha256Result2
 *     SymCryptParallelSha256ResultDone
 *     SymCryptRsakeyCreate
 *     SymCryptRsakeyFree
 *     SymCryptRsakeySetValueInternal
 *     SymCryptRsakeyWipe
 *     SymCryptRsaPkcs1CheckSignaturePadding
 *     SymCryptRsaPkcs1Sign
 *     SymCryptRsaPkcs1Verify
 *     SymCryptRsaSelftest
 *     SymCryptSha1Result
 *     SymCryptSha256Result
 *     SymCryptSha512AppendBlocks_ull
 *     SymCryptSha512Result
 * Callees:
 *     SymCryptWipeAsm
 */

__int64 __fastcall SymCryptWipe(__int64 a1, unsigned __int64 a2)
{
  return SymCryptWipeAsm(a1, a2);
}
