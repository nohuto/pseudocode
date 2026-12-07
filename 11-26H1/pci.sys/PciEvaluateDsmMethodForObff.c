/*
 * XREFs of PciEvaluateDsmMethodForObff
 * Callers:
 *     ExpressInitializeObffValue
 * Callees:
 *     __security_check_cookie
 *     PciIsDsmFunctionSupported
 *     PciPrepareInputParametersForDsmMethod
 *     PciSendIoctlForDsmEvaluation
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDd
 */

__int64 __fastcall PciEvaluateDsmMethodForObff(_DEVICE_OBJECT *a1, _OWORD *a2)
{
  void *v4; // rdi
  int IsDsmFunctionSupported; // ebx
  PVOID Pool2; // rax
  __int64 v7; // rdx
  int *DeviceExtension; // rax
  int v10; // eax
  LPGUID MessageGuid; // [rsp+20h] [rbp-39h]
  _BYTE v12[8]; // [rsp+40h] [rbp-19h] BYREF
  __int128 v13; // [rsp+48h] [rbp-11h] BYREF
  __int128 v14; // [rsp+58h] [rbp-1h]
  __int128 v15; // [rsp+68h] [rbp+Fh]
  int v16; // [rsp+78h] [rbp+1Fh]

  v12[0] = 0;
  v4 = 0LL;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 4u, 2, v12, (__int64)MessageGuid);
  if ( IsDsmFunctionSupported < 0 )
  {
    goto LABEL_22;
  }
  if ( v12[0] )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'BicP');
    v4 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    PciPrepareInputParametersForDsmMethod((__int64)Pool2, v7, 4, 2);
    v16 = 0;
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v4, 0x40u, &v13, 0x34u);
    if ( IsDsmFunctionSupported >= 0 )
    {
      if ( WORD6(v13) )
      {
        IsDsmFunctionSupported = -1073741585;
      }
      else if ( (_BYTE)v14 )
      {
        if ( WORD2(v14) == 2 )
        {
          if ( WORD3(v14) >= 0x18u )
          {
            if ( WORD5(v14) )
            {
              IsDsmFunctionSupported = -1073741581;
            }
            else if ( (_WORD)v15 == 1 )
            {
              if ( WORD1(v15) >= 0x10u )
              {
                IsDsmFunctionSupported = 0;
                *a2 = v15;
LABEL_33:
                ExFreePoolWithTag(v4, 'BicP');
                return (unsigned int)IsDsmFunctionSupported;
              }
              IsDsmFunctionSupported = -1073741579;
            }
            else
            {
              IsDsmFunctionSupported = -1073741580;
            }
          }
          else
          {
            IsDsmFunctionSupported = -1073741582;
          }
        }
        else
        {
          IsDsmFunctionSupported = -1073741583;
        }
      }
      else
      {
        IsDsmFunctionSupported = -1073741584;
      }
      goto LABEL_23;
    }
LABEL_22:
    if ( IsDsmFunctionSupported == -1073741808 )
    {
      goto LABEL_32;
    }
    goto LABEL_23;
  }
  IsDsmFunctionSupported = -1073741637;
LABEL_23:
  DeviceExtension = (int *)a1->DeviceExtension;
  if ( DeviceExtension )
  {
    v10 = *DeviceExtension;
    if ( v10 == 1114202960 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
      {
        WPP_RECORDER_SF_d(
          *((PVOID *)a1->DeviceExtension + 156),
          3u,
          4u,
          0x12u,
          (LPGUID)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids,
          IsDsmFunctionSupported);
      }
    }
    else if ( v10 == 1147757392
           && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
           && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_DDd(
        *(PVOID *)(*((_QWORD *)a1->DeviceExtension + 18) + 1248LL),
        3u,
        4u,
        0x13u,
        (LPGUID)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids,
        *((_DWORD *)a1->DeviceExtension + 9) & 0x1F,
        (unsigned __int8)*((_DWORD *)a1->DeviceExtension + 9) >> 5,
        IsDsmFunctionSupported);
    }
  }
LABEL_32:
  if ( v4 )
  {
    goto LABEL_33;
  }
  return (unsigned int)IsDsmFunctionSupported;
}
