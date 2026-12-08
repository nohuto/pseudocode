/*
 * XREFs of PciEvaluateDsmMethodToIgnoreBootConfig
 * Callers:
 *     PciScanBusCompletion
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PciIsDsmFunctionSupported
 *     PciPrepareInputParametersForDsmMethod
 *     PciSendIoctlForDsmEvaluation
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_DDd
 *     WPP_RECORDER_SF_DDDD
 */

__int64 __fastcall PciEvaluateDsmMethodToIgnoreBootConfig(_DEVICE_OBJECT *a1, _BYTE *a2, _BYTE *a3)
{
  int IsDsmFunctionSupported; // edi
  PVOID Pool2; // rax
  __int64 v8; // rdx
  void *v9; // rsi
  int *DeviceExtension; // rax
  int v12; // eax
  int v13; // eax
  int *v14; // rax
  int v15; // eax
  const CHAR *v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // [rsp+20h] [rbp-59h]
  __int128 v20; // [rsp+58h] [rbp-21h] BYREF
  char v21[4]; // [rsp+68h] [rbp-11h]
  _EVENT_DATA_DESCRIPTOR v22[2]; // [rsp+70h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+90h] [rbp+17h] BYREF

  *a2 = 0;
  *a3 = 0;
  *(_DWORD *)v21 = 0;
  v20 = 0LL;
  IsDsmFunctionSupported = PciIsDsmFunctionSupported(a1, 5u, 3, a3, v19);
  if ( IsDsmFunctionSupported >= 0 )
  {
    if ( !*a3 )
    {
      goto LABEL_37;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'BicP');
    v9 = Pool2;
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    PciPrepareInputParametersForDsmMethod((__int64)Pool2, v8, 5, 3);
    IsDsmFunctionSupported = PciSendIoctlForDsmEvaluation(a1, v9, 0x40u, &v20, 0x14u);
    if ( IsDsmFunctionSupported >= 0 )
    {
      if ( WORD6(v20) )
      {
        DeviceExtension = (int *)a1->DeviceExtension;
        if ( DeviceExtension )
        {
          v12 = *DeviceExtension;
          if ( v12 == 1114202960 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
            {
              WPP_RECORDER_SF_DD(
                *((PVOID *)a1->DeviceExtension + 156),
                3u,
                4u,
                0xCu,
                (LPGUID)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids,
                WORD6(v20),
                *(_DWORD *)v21);
            }
          }
          else if ( v12 == 1147757392
                 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                 && !PciSkipWppTracing[0] )
          {
            WPP_RECORDER_SF_DDDD(
              *(PVOID *)(*((_QWORD *)a1->DeviceExtension + 18) + 1248LL),
              3u,
              4u,
              0xDu,
              (LPGUID)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids,
              *((_DWORD *)a1->DeviceExtension + 9) & 0x1F,
              (unsigned __int8)*((_DWORD *)a1->DeviceExtension + 9) >> 5,
              WORD6(v20),
              *(_DWORD *)v21);
          }
        }
      }
      else
      {
        v13 = *(_DWORD *)v21;
        if ( *(_DWORD *)v21 )
        {
          *a2 = 1;
          if ( v13 != 1 )
          {
            v14 = (int *)a1->DeviceExtension;
            if ( v14 )
            {
              v15 = *v14;
              if ( v15 == 1114202960 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
                {
                  WPP_RECORDER_SF_d(
                    *((PVOID *)a1->DeviceExtension + 156),
                    3u,
                    4u,
                    0xEu,
                    (LPGUID)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids,
                    *(_DWORD *)v21);
                }
              }
              else if ( v15 == 1147757392
                     && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
                     && !PciSkipWppTracing[0] )
              {
                WPP_RECORDER_SF_DDd(
                  *(PVOID *)(*((_QWORD *)a1->DeviceExtension + 18) + 1248LL),
                  3u,
                  4u,
                  0xFu,
                  (LPGUID)&WPP_29e848ececea31f287e60a9a91a061da_Traceguids,
                  *((_DWORD *)a1->DeviceExtension + 9) & 0x1F,
                  (unsigned __int8)*((_DWORD *)a1->DeviceExtension + 9) >> 5,
                  *(_DWORD *)v21);
              }
            }
          }
        }
        else
        {
          *a2 = 0;
        }
      }
    }
    ExFreePoolWithTag(v9, 'BicP');
    if ( IsDsmFunctionSupported >= 0 )
    {
LABEL_37:
      if ( (unsigned int)dword_1400592B8 > 5 && tlgKeywordOn() )
      {
        v16 = "Yes";
        if ( !*a2 )
        {
          v16 = "No";
        }
        tlgCreate1Sz_char(&v23, v16);
        tlgWriteTransfer_EtwWriteTransfer((__int64)v22, (unsigned __int8 *)dword_14004F8AF, v17, v18, 3u, v22);
      }
    }
  }
  return (unsigned int)IsDsmFunctionSupported;
}
