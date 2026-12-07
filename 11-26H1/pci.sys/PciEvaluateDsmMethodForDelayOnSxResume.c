/*
 * XREFs of PciEvaluateDsmMethodForDelayOnSxResume
 * Callers:
 *     PciAddDevice
 * Callees:
 *     __security_check_cookie
 *     PciIsDsmFunctionSupported
 *     PciPrepareInputParametersForDsmMethod
 *     PciSendIoctlForDsmEvaluation
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall PciEvaluateDsmMethodForDelayOnSxResume(_DEVICE_OBJECT *a1, bool *a2)
{
  _QWORD *DeviceExtension; // rax
  int IsDsmFunctionSupported; // edi
  PVOID Pool2; // rax
  __int64 v7; // rdx
  void *v8; // rsi
  LPGUID MessageGuid; // [rsp+20h] [rbp-58h]
  char v11[8]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v12; // [rsp+38h] [rbp-40h] BYREF
  int v13; // [rsp+48h] [rbp-30h]

  *a2 = 1;
  DeviceExtension = a1->DeviceExtension;
  if ( !DeviceExtension || *(_DWORD *)DeviceExtension != 1114202960 || DeviceExtension[22] )
  {
    return 3221225485LL;
  }
  v11[0] = 0;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 8u, 3, v11, (__int64)MessageGuid);
  if ( IsDsmFunctionSupported >= 0 && v11[0] )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'BicP');
    v8 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    PciPrepareInputParametersForDsmMethod((__int64)Pool2, v7, 8, 3);
    v13 = 0;
    v12 = 0LL;
    IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v8, 0x40u, &v12, 0x14u);
    if ( IsDsmFunctionSupported >= 0 )
    {
      if ( WORD6(v12) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_(
            *((PVOID *)a1->DeviceExtension + 156),
            3u,
            4u,
            0x14u,
            (LPGUID)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids);
        }
      }
      else
      {
        *a2 = v13 != 1;
      }
    }
    ExFreePoolWithTag(v8, 'BicP');
  }
  return (unsigned int)IsDsmFunctionSupported;
}
