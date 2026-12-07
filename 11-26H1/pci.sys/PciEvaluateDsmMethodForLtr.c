/*
 * XREFs of PciEvaluateDsmMethodForLtr
 * Callers:
 *     ExpressInitializeLtrValue
 * Callees:
 *     __security_check_cookie
 *     PciIsDsmFunctionSupported
 *     PciPrepareInputParametersForDsmMethod
 *     PciSendIoctlForDsmEvaluation
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_DDD
 */

__int64 __fastcall PciEvaluateDsmMethodForLtr(_DEVICE_OBJECT *a1, int *a2)
{
  int IsDsmFunctionSupported; // ebx
  PVOID Pool2; // rax
  __int64 v6; // rdx
  void *v7; // rsi
  unsigned int i; // eax
  __int64 v10; // rdx
  int *DeviceExtension; // rax
  int v12; // eax
  int v13; // ecx
  int v14; // ecx
  LPGUID MessageGuid; // [rsp+20h] [rbp-60h]
  _BYTE v16[8]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v17; // [rsp+48h] [rbp-38h] BYREF
  __int128 v18; // [rsp+58h] [rbp-28h]
  __int64 v19; // [rsp+68h] [rbp-18h]
  int v20; // [rsp+70h] [rbp-10h]

  *a2 = 0;
  v16[0] = 0;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 6u, 2, v16, (__int64)MessageGuid);
  if ( IsDsmFunctionSupported >= 0 )
  {
    if ( v16[0] )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'BicP');
      v7 = Pool2;
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
      PciPrepareInputParametersForDsmMethod((__int64)Pool2, v6, 6, 2);
      v19 = 0LL;
      v20 = 0;
      v17 = 0LL;
      v18 = 0LL;
      IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v7, 0x40u, &v17, 0x2Cu);
      if ( IsDsmFunctionSupported >= 0 )
      {
        for ( i = 0; ; ++i )
        {
          if ( i >= 4 )
          {
            v13 = *a2 ^ ((unsigned __int16)*a2 ^ (unsigned __int16)((unsigned __int8)v18 << 10)) & 0x1C00;
            v14 = v13 ^ ((unsigned __int16)v13 ^ WORD4(v18)) & 0x3FF ^ (v13 ^ ((unsigned __int16)v13 ^ WORD4(v18)) & 0x3FF ^ ((unsigned __int8)v19 << 26)) & 0x1C000000;
            *a2 = v14 ^ (v14 ^ ((unsigned __int16)v20 << 16)) & 0x3FF0000;
            goto LABEL_21;
          }
          v10 = i;
          if ( *((_WORD *)&v17 + 4 * i + 6) )
          {
            break;
          }
        }
        DeviceExtension = (int *)a1->DeviceExtension;
        if ( DeviceExtension )
        {
          v12 = *DeviceExtension;
          if ( v12 == 1114202960 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
            {
              WPP_RECORDER_SF_D(
                *((PVOID *)a1->DeviceExtension + 156),
                3u,
                4u,
                0x10u,
                (LPGUID)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids,
                *((unsigned __int16 *)&v17 + 4 * v10 + 6));
            }
          }
          else if ( v12 == 1147757392
                 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                 && !PciSkipWppTracing[0] )
          {
            WPP_RECORDER_SF_DDD(
              *(PVOID *)(*((_QWORD *)a1->DeviceExtension + 18) + 1248LL),
              3u,
              4u,
              0x11u,
              (LPGUID)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids,
              *((_DWORD *)a1->DeviceExtension + 9) & 0x1F,
              (unsigned __int8)*((_DWORD *)a1->DeviceExtension + 9) >> 5,
              *((unsigned __int16 *)&v17 + 4 * v10 + 6));
          }
        }
      }
LABEL_21:
      ExFreePoolWithTag(v7, 'BicP');
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  return (unsigned int)IsDsmFunctionSupported;
}
