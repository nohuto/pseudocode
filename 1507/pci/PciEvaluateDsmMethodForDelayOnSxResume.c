/*
 * XREFs of PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C002B3A0
 * Callers:
 *     PciAddDevice @ 0x1C0034A40 (PciAddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001818 (WPP_RECORDER_SF_.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     PciIsDsmFunctionSupported @ 0x1C002D760 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C004C9E4 (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C004CA80 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForDelayOnSxResume(_DEVICE_OBJECT *a1, _BYTE *a2)
{
  _QWORD *DeviceExtension; // rax

  *a2 = 1;
  DeviceExtension = a1->DeviceExtension;
  if ( DeviceExtension && *(_DWORD *)DeviceExtension == 1114202960 && !DeviceExtension[12] )
    return (unsigned int)PciIsDsmFunctionSupported(a1);
  else
    return 3221225485LL;
}
