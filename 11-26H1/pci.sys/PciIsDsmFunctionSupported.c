/*
 * XREFs of PciIsDsmFunctionSupported
 * Callers:
 *     PciEvaluateDsmMethodForConfigureDpc
 *     PciEvaluateDsmMethodForDelayOnSxResume
 *     PciEvaluateDsmMethodForDelayOptimization
 *     PciEvaluateDsmMethodForLtr
 *     PciEvaluateDsmMethodForObff
 *     PciEvaluateDsmMethodToIgnoreBootConfig
 *     PciIsD3ColdAuxPowerAndTimingSupported
 * Callees:
 *     __security_check_cookie
 *     PciPrepareInputParametersForDsmMethod
 *     PciSendIoctlForDsmEvaluation
 *     WPP_RECORDER_SF_DDLdd
 *     WPP_RECORDER_SF_Ldd
 */

__int64 __fastcall PciIsDsmFunctionSupported(_DEVICE_OBJECT *a1, unsigned int a2, int a3, _BYTE *a4)
{
  unsigned __int64 v5; // rdi
  PVOID Pool2; // rax
  __int64 v9; // rdx
  void *v10; // r15
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  unsigned int v15; // ebx
  int *DeviceExtension; // rax
  int v17; // eax
  int v19; // [rsp+20h] [rbp-78h]
  __int128 v20; // [rsp+50h] [rbp-48h] BYREF
  _DWORD v21[2]; // [rsp+60h] [rbp-38h]

  v5 = a2;
  *a4 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'BicP');
  v10 = Pool2;
  if ( Pool2 )
  {
    PciPrepareInputParametersForDsmMethod((__int64)Pool2, v9, 0, a3);
    v21[0] = 0;
    v20 = 0LL;
    v11 = PciSendIoctlForDsmEvaluation(a1, v10, 0x40u, &v20, 0x14u);
    v15 = v11;
    if ( v11 >= 0 )
    {
      if ( WORD6(v20) == 2 )
      {
        if ( HIWORD(v20) >= ((unsigned int)v5 >> 3) + 1 )
        {
          v15 = 0;
          if ( ((unsigned __int8)(1 << (v5 & 7)) & *((_BYTE *)v21 + (v5 >> 3))) != 0 )
          {
            *a4 = 1;
          }
          goto LABEL_10;
        }
        v15 = -1073741820;
      }
      else
      {
        v15 = -1073741811;
      }
    }
    else if ( v11 == -1073741808 )
    {
LABEL_10:
      ExFreePoolWithTag(v10, 'BicP');
      return v15;
    }
    DeviceExtension = (int *)a1->DeviceExtension;
    if ( DeviceExtension )
    {
      v17 = *DeviceExtension;
      if ( v17 == 1114202960 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          WPP_RECORDER_SF_Ldd(*((PVOID *)a1->DeviceExtension + 156), v12, v13, v14, v19);
        }
      }
      else if ( v17 == 1147757392
             && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
             && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_DDLdd(
          *(PVOID *)(*((_QWORD *)a1->DeviceExtension + 18) + 1248LL),
          v12,
          *((_DWORD *)a1->DeviceExtension + 9) & 0x1F,
          v14,
          v19,
          *((_DWORD *)a1->DeviceExtension + 9) & 0x1F);
      }
    }
    goto LABEL_10;
  }
  return 3221225626LL;
}
