/*
 * XREFs of SymCryptSaveYmmEnvWindowsKernelmodeWin8_1nLater
 * Callers:
 *     SymCryptSaveYmm
 * Callees:
 *     KeSaveExtendedProcessorState
 *     SymCryptCpuFeaturesNeverPresent
 *     SymCryptFatal
 */

__int64 __fastcall SymCryptSaveYmmEnvWindowsKernelmodeWin8_1nLater(PXSTATE_SAVE XStateSave)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9

  if ( (((unsigned __int8)g_SymCryptCpuFeaturesNotPresent | (unsigned __int8)SymCryptCpuFeaturesNeverPresent()) & 0x10) != 0 )
  {
    SymCryptFatal(544042361LL, v2, v3, v4);
  }
  if ( KeGetCurrentIrql() <= 2u )
  {
    return (KeSaveExtendedProcessorState(4uLL, XStateSave) >> 31) & 0x8008;
  }
  else
  {
    return 32776;
  }
}
