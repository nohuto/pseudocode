/*
 * XREFs of PciEvaluateDsmMethodForRequestD3ColdAuxPower
 * Callers:
 *     PciD3ColdAuxPowerAndTimingInterface_RequestAuxPower
 * Callees:
 *     __security_check_cookie
 *     PciIsD3ColdAuxPowerAndTimingSupported
 *     PciPrepareInputParametersForDsmMethod
 *     PciSendIoctlForDsmEvaluation
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall PciEvaluateDsmMethodForRequestD3ColdAuxPower(_DEVICE_OBJECT *a1, unsigned int a2, _DWORD *a3)
{
  PVOID Pool2; // rax
  __int64 v8; // rdx
  void *v9; // rbp
  _DWORD *v10; // rax
  int v11; // ebx
  __int128 v12; // [rsp+40h] [rbp-48h] BYREF
  char v13[4]; // [rsp+50h] [rbp-38h]

  if ( !PciIsD3ColdAuxPowerAndTimingSupported(a1) )
  {
    return 3221225659LL;
  }
  if ( a2 >= 0x80000000 )
  {
    return 3221225485LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'BicP');
  v9 = Pool2;
  if ( Pool2 )
  {
    v10 = PciPrepareInputParametersForDsmMethod((__int64)Pool2, v8, 10, 4);
    *(_DWORD *)v13 = 0;
    v12 = 0LL;
    *v10 = 0x40000;
    v10[1] = a2;
    v11 = PciSendIoctlForDsmEvaluation(a1, v9, 0x40u, &v12, 0x14u);
    if ( v11 >= 0 )
    {
      if ( WORD6(v12) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_(
            *((PVOID *)a1->DeviceExtension + 156),
            3u,
            4u,
            0x1Eu,
            (LPGUID)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids);
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_DD(
            *((PVOID *)a1->DeviceExtension + 156),
            4u,
            4u,
            0x1Fu,
            (LPGUID)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids,
            a2,
            *(_DWORD *)v13);
        }
        if ( !*(_DWORD *)v13 )
        {
          v11 = -1073741823;
          goto LABEL_12;
        }
        if ( *(_DWORD *)v13 == 1 )
        {
          v11 = 0;
          goto LABEL_12;
        }
        if ( (unsigned int)(*(_DWORD *)v13 - 17) <= 0xE )
        {
          v11 = -1073741267;
          *a3 = *(_DWORD *)v13 - 16;
          goto LABEL_12;
        }
      }
      v11 = -1073741808;
    }
LABEL_12:
    ExFreePoolWithTag(v9, 'BicP');
    return (unsigned int)v11;
  }
  return 3221225626LL;
}
