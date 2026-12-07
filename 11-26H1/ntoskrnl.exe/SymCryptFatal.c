/*
 * XREFs of SymCryptFatal
 * Callers:
 *     SymCryptEcDhSecretAgreementSelftest
 *     SymCryptEcDsaSelftest
 *     SymCryptFdefModSetRandomGeneric
 *     SymCryptInitEnvCommon
 *     SymCryptInitEnvWindowsKernelmodeWin8_1nLater
 *     SymCryptMlDsaSelftest
 *     SymCryptRsaSelftest
 *     SymCryptSaveYmmEnvWindowsKernelmodeWin8_1nLater
 * Callees:
 *     SymCryptFatalEnvWindowsKernelmodeWin8_1nLater
 */

void __fastcall __noreturn SymCryptFatal(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  SymCryptFatalEnvWindowsKernelmodeWin8_1nLater(a1, a2, a3, a4);
}
