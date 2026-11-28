/*
 * XREFs of PciEvaluateDsmMethodForLtr @ 0x1C002B97C
 * Callers:
 *     ExpressInitializeLtrValue @ 0x1C002D3B8 (ExpressInitializeLtrValue.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     memset @ 0x1C0008400 (memset.c)
 *     WPP_RECORDER_SF_D @ 0x1C000F0FC (WPP_RECORDER_SF_D_ea_1C000F0FC.c)
 *     WPP_RECORDER_SF_DDD @ 0x1C0011954 (WPP_RECORDER_SF_DDD.c)
 *     PciIsDsmFunctionSupported @ 0x1C002D760 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C004C9E4 (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C004CA80 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForLtr(_DEVICE_OBJECT *a1, _DWORD *a2)
{
  int IsDsmFunctionSupported; // ebx

  *a2 = 0;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1);
  if ( IsDsmFunctionSupported >= 0 )
    return (unsigned int)-1073741637;
  return (unsigned int)IsDsmFunctionSupported;
}
