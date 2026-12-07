/*
 * XREFs of PciEvaluateDsmMethodForDelayOptimization
 * Callers:
 *     PciDevice_DeviceEnumerated
 * Callees:
 *     __security_check_cookie
 *     PciIsDsmFunctionSupported
 *     PciPrepareInputParametersForDsmMethod
 *     PciSendIoctlForDsmEvaluation
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall PciEvaluateDsmMethodForDelayOptimization(_DEVICE_OBJECT *a1, char a2, _DWORD *a3)
{
  int IsDsmFunctionSupported; // edi
  PVOID Pool2; // rax
  __int64 v8; // rdx
  void *v9; // r14
  unsigned int i; // ecx
  int *DeviceExtension; // rax
  int v13; // eax
  LPGUID MessageGuid; // [rsp+20h] [rbp-39h]
  _BYTE v15[8]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v16; // [rsp+48h] [rbp-11h] BYREF
  __int128 v17; // [rsp+58h] [rbp-1h]
  __int128 v18; // [rsp+68h] [rbp+Fh]
  __int64 v19; // [rsp+78h] [rbp+1Fh]
  int v20; // [rsp+80h] [rbp+27h]

  v15[0] = 0;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 9u, 3, v15, (__int64)MessageGuid);
  if ( IsDsmFunctionSupported >= 0 )
  {
    if ( v15[0] )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'BicP');
      v9 = Pool2;
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
      PciPrepareInputParametersForDsmMethod((__int64)Pool2, v8, 9, 3);
      v19 = 0LL;
      v20 = 0;
      v16 = 0LL;
      v17 = 0LL;
      v18 = 0LL;
      IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v9, 0x40u, &v16, 0x3Cu);
      if ( IsDsmFunctionSupported >= 0 )
      {
        for ( i = 0; i < 5; ++i )
        {
          if ( *((_WORD *)&v16 + 4 * i + 6) )
          {
            DeviceExtension = (int *)a1->DeviceExtension;
            if ( DeviceExtension )
            {
              v13 = *DeviceExtension;
              if ( v13 == 1114202960 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
                {
                  WPP_RECORDER_SF_(
                    *((PVOID *)a1->DeviceExtension + 156),
                    3u,
                    4u,
                    0x15u,
                    (LPGUID)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids);
                }
              }
              else if ( v13 == 1147757392
                     && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                     && !PciSkipWppTracing[0] )
              {
                WPP_RECORDER_SF_DD(
                  *(PVOID *)(*((_QWORD *)a1->DeviceExtension + 18) + 1248LL),
                  3u,
                  4u,
                  0x16u,
                  (LPGUID)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids,
                  *((_DWORD *)a1->DeviceExtension + 9) & 0x1F,
                  (unsigned __int8)*((_DWORD *)a1->DeviceExtension + 9) >> 5);
              }
            }
            goto LABEL_31;
          }
        }
        if ( (unsigned int)v17 <= *a3 )
        {
          *a3 = v17;
        }
        if ( a2 || DWORD2(v17) <= a3[1] )
        {
          a3[1] = DWORD2(v17);
        }
        if ( (unsigned int)v18 <= a3[2] )
        {
          a3[2] = v18;
        }
        if ( DWORD2(v18) <= a3[3] )
        {
          a3[3] = DWORD2(v18);
        }
        if ( (unsigned int)v19 <= a3[4] )
        {
          a3[4] = v19;
        }
      }
LABEL_31:
      ExFreePoolWithTag(v9, 'BicP');
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  return (unsigned int)IsDsmFunctionSupported;
}
