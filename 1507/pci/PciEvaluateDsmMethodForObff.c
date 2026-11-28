/*
 * XREFs of PciEvaluateDsmMethodForObff @ 0x1C002B9F0
 * Callers:
 *     ExpressInitializeObffValue @ 0x1C002D570 (ExpressInitializeObffValue.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0001408 (WPP_RECORDER_SF_DDL.c)
 *     WPP_RECORDER_SF_d @ 0x1C00027D0 (WPP_RECORDER_SF_d.c)
 *     __security_check_cookie @ 0x1C0007E70 (__security_check_cookie.c)
 *     memset @ 0x1C0008400 (memset.c)
 *     PciIsDsmFunctionSupported @ 0x1C002D760 (PciIsDsmFunctionSupported.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C004C9E4 (PciPrepareInputParametersForDsmMethod.c)
 *     PciSendIoctlForDsmEvaluation @ 0x1C004CA80 (PciSendIoctlForDsmEvaluation.c)
 */

__int64 __fastcall PciEvaluateDsmMethodForObff(_DEVICE_OBJECT *a1)
{
  int v2; // edx
  int IsDsmFunctionSupported; // ebx
  _QWORD *DeviceExtension; // rcx

  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1);
  if ( IsDsmFunctionSupported >= 0 )
  {
    IsDsmFunctionSupported = -1073741637;
  }
  else if ( IsDsmFunctionSupported == -1073741808 )
  {
    return (unsigned int)IsDsmFunctionSupported;
  }
  DeviceExtension = a1->DeviceExtension;
  if ( DeviceExtension && *(_DWORD *)DeviceExtension == 1114202960 )
  {
    LOBYTE(v2) = 3;
    WPP_RECORDER_SF_d(
      DeviceExtension[90],
      v2,
      4,
      16,
      (__int64)&WPP_582b1464ad2a5b485c93ac8fed886958_Traceguids,
      IsDsmFunctionSupported);
  }
  else
  {
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(DeviceExtension[10] + 720LL),
      3u,
      4u,
      0x11u,
      (__int64)&WPP_582b1464ad2a5b485c93ac8fed886958_Traceguids,
      *((_DWORD *)DeviceExtension + 7) & 0x1F,
      (unsigned __int8)*((_DWORD *)DeviceExtension + 7) >> 5,
      IsDsmFunctionSupported);
  }
  return (unsigned int)IsDsmFunctionSupported;
}
