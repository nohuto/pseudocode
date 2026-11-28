/*
 * XREFs of PciPrepareInputParametersForDsmMethod @ 0x14009D828
 * Callers:
 *     PciEvaluateDsmMethodForConfigureDpc @ 0x14008AE4C (PciEvaluateDsmMethodForConfigureDpc.c)
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x14008AF44 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x14008B0CC (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x14009CB94 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForLtr @ 0x14009CEF8 (PciEvaluateDsmMethodForLtr.c)
 *     PciEvaluateDsmMethodForObff @ 0x14009D164 (PciEvaluateDsmMethodForObff.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x14009D3E0 (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciEvaluateDsmMethodPrepareInputBuffer @ 0x14009D5CC (PciEvaluateDsmMethodPrepareInputBuffer.c)
 *     PciIsDsmFunctionSupported @ 0x14009D63C (PciIsDsmFunctionSupported.c)
 * Callees:
 *     memcpy_s @ 0x1400261B0 (memcpy_s.c)
 */

_QWORD *__fastcall PciPrepareInputParametersForDsmMethod(__int64 a1, __int64 a2, int a3, int a4)
{
  __int64 v7; // rax
  _QWORD *result; // rax

  *(_DWORD *)a1 = 1130980673;
  *(_DWORD *)(a1 + 4) = 1297302623;
  *(_DWORD *)(a1 + 8) = 64;
  *(_DWORD *)(a1 + 12) = 4;
  *(_DWORD *)(a1 + 16) = 1048578;
  memcpy_s((void *)(a1 + 20), 0x10uLL, &PCI_DSM_UUID, 0x10uLL);
  v7 = *(unsigned __int16 *)(a1 + 18);
  if ( (unsigned __int16)v7 < 4u )
    v7 = 4LL;
  *(_DWORD *)(v7 + a1 + 20) = 0x40000;
  *(_DWORD *)(v7 + a1 + 24) = a4;
  *(_DWORD *)(v7 + a1 + 32) = a3;
  *(_DWORD *)(v7 + a1 + 28) = 0x40000;
  result = (_QWORD *)(a1 + 36 + v7);
  *result = 262147LL;
  return result;
}
