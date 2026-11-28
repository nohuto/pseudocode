/*
 * XREFs of ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z @ 0x18044B1A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveRawInputPenNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputPenNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x18044AD2C (--$As@UIImmersiveRawInputPenNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef.c)
 *     ??$As@UIImmersiveRawInputTouchNotification@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveRawInputTouchNotification@@@WRL@Microsoft@@@Details@12@@Z @ 0x18044AD80 (--$As@UIImmersiveRawInputTouchNotification@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrR.c)
 *     ?_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z @ 0x18044B420 (-_GetDeviceInfo@CRawTouchProcessor@@AEAAJPEAXPEAPEAUDeviceInfo@1@@Z.c)
 *     ?_MapDeviceCoordinates@CRawTouchProcessor@@AEAAXPEAUDeviceInfo@1@IIPEAUtagPOINT@@@Z @ 0x18044B508 (-_MapDeviceCoordinates@CRawTouchProcessor@@AEAAXPEAUDeviceInfo@1@IIPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall CRawTouchProcessor::ProcessInput(CRawTouchProcessor *this, struct tagRAWINPUT *a2)
{
  CRawTouchProcessor *v3; // rbx
  int DeviceInfo; // esi
  struct CRawTouchProcessor::DeviceInfo *v5; // rdi
  BYTE *Report; // r15
  ULONG v7; // r12d
  struct _HIDP_PREPARSED_DATA *PreparsedData; // rcx
  unsigned int v9; // r13d
  __int64 v10; // rax
  struct _HIDP_PREPARSED_DATA *v11; // rsi
  CRawTouchProcessor *v12; // rcx
  int v13; // eax
  ULONG ReportLength; // [rsp+30h] [rbp-D0h]
  ULONG UsageLength; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h] BYREF
  struct CRawTouchProcessor::DeviceInfo *v18; // [rsp+50h] [rbp-B0h] BYREF
  ULONG UsageValue; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v20; // [rsp+5Ch] [rbp-A4h] BYREF
  struct tagPOINT v21; // [rsp+60h] [rbp-A0h] BYREF
  PHIDP_PREPARSED_DATA i; // [rsp+68h] [rbp-98h]
  CRawTouchProcessor *v23; // [rsp+70h] [rbp-90h]
  _USAGE_AND_PAGE ButtonList[32]; // [rsp+80h] [rbp-80h] BYREF

  v23 = this;
  v3 = this;
  DeviceInfo = CRawTouchProcessor::_GetDeviceInfo((CRawTouchProcessor *)((char *)this - 16), a2->header.hDevice, &v18);
  if ( DeviceInfo >= 0 )
  {
    v5 = v18;
    Report = a2->data.hid.bRawData;
    v7 = 0;
    PreparsedData = *(struct _HIDP_PREPARSED_DATA **)v18;
    for ( i = *(PHIDP_PREPARSED_DATA *)v18; v7 < a2->data.mouse.ulButtons; Report += a2->data.hid.dwSizeHid )
    {
      ReportLength = a2->data.hid.dwSizeHid;
      v9 = 0;
      UsageLength = 32;
      if ( HidP_GetUsagesEx(HidP_Input, 0, ButtonList, &UsageLength, PreparsedData, (PCHAR)Report, ReportLength) == 1114112 )
      {
        v10 = 0LL;
        if ( UsageLength )
        {
          while ( ButtonList[v10].UsagePage != 13 || ButtonList[v10].Usage != 66 )
          {
            v10 = (unsigned int)(v10 + 1);
            if ( (unsigned int)v10 >= UsageLength )
              goto LABEL_10;
          }
          v9 = 1;
        }
      }
LABEL_10:
      v11 = i;
      if ( HidP_GetUsageValue(HidP_Input, 1u, 0, 0x30u, &UsageValue, i, (PCHAR)Report, a2->data.hid.dwSizeHid) != 1114112
        || HidP_GetUsageValue(HidP_Input, 1u, 0, 0x31u, &v20, v11, (PCHAR)Report, a2->data.hid.dwSizeHid) != 1114112 )
      {
        DeviceInfo = -2147467259;
        goto LABEL_24;
      }
      DeviceInfo = 0;
      if ( !UsageLength && !UsageValue && !v20 )
        goto LABEL_24;
      CRawTouchProcessor::_MapDeviceCoordinates(v12, v5, UsageValue, v20, &v21);
      v13 = *((_DWORD *)v5 + 10);
      if ( v13 == 3 )
      {
        v17 = 0LL;
        DeviceInfo = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputTouchNotification>((_QWORD *)v3 - 1, &v17);
        if ( DeviceInfo >= 0 )
        {
          (*(void (__fastcall **)(__int64, struct tagPOINT, _QWORD))(*(_QWORD *)v17 + 24LL))(v17, v21, v9);
          v3 = v23;
          v5 = v18;
        }
      }
      else
      {
        if ( (unsigned int)(v13 - 1) > 1 )
          goto LABEL_24;
        v17 = 0LL;
        DeviceInfo = Microsoft::WRL::ComPtr<IUnknown>::As<IImmersiveRawInputPenNotification>((_QWORD *)v3 - 1, &v17);
        if ( DeviceInfo >= 0 )
        {
          (*(void (__fastcall **)(__int64, struct tagPOINT, _QWORD, HANDLE))(*(_QWORD *)v17 + 24LL))(
            v17,
            v21,
            v9,
            a2->header.hDevice);
          v3 = v23;
          v5 = v18;
        }
      }
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v17);
LABEL_24:
      ++v7;
      PreparsedData = i;
    }
  }
  return (unsigned int)DeviceInfo;
}
