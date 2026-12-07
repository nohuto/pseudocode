/*
 * XREFs of PiCMQueryRemove
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _CmGetDeviceRegProp
 *     _CmGetDeviceStatus
 *     _CmIsRootDevice
 *     _CmValidateDeviceName
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     McTemplateK0dz_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     PiAuCheckClientInteractive
 *     PiAuDoesClientHaveAccess
 *     PiAuDoesClientHavePrivilege
 *     PiCMCaptureObjectInputData
 *     PiCMReturnBufferResultData
 *     PiControlFreeUserModeCallersBuffer
 *     PnpGetCallerSessionId
 *     PnpQueueQueryAndRemoveEvent
 *     RtlGetActiveConsoleId
 *     RtlInitUnicodeStringEx
 */

__int64 __fastcall PiCMQueryRemove(volatile void *a1, unsigned int a2, char *a3, unsigned int a4, int a5, _DWORD *a6)
{
  WCHAR *v6; // r12
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // r8
  int v11; // r13d
  _WORD *Pool2; // r15
  int v13; // esi
  unsigned int v14; // edi
  int DeviceRegProp; // ebx
  unsigned int v16; // eax
  char v17; // r14
  int v18; // esi
  int v19; // esi
  unsigned int v20; // r8d
  int v21; // eax
  unsigned int v23; // [rsp+38h] [rbp-69h]
  _BYTE v24[4]; // [rsp+58h] [rbp-49h] BYREF
  unsigned int v25; // [rsp+5Ch] [rbp-45h] BYREF
  int v26; // [rsp+60h] [rbp-41h] BYREF
  int v27; // [rsp+64h] [rbp-3Dh] BYREF
  unsigned int v28; // [rsp+68h] [rbp-39h] BYREF
  int v29; // [rsp+6Ch] [rbp-35h] BYREF
  int v30; // [rsp+70h] [rbp-31h] BYREF
  ULONG SessionId; // [rsp+74h] [rbp-2Dh] BYREF
  int v32; // [rsp+78h] [rbp-29h] BYREF
  int v33; // [rsp+7Ch] [rbp-25h] BYREF
  __int128 v34; // [rsp+80h] [rbp-21h] BYREF
  PCWSTR SourceString[2]; // [rsp+90h] [rbp-11h]
  __int64 v36; // [rsp+A0h] [rbp-1h]
  UNICODE_STRING DestinationString; // [rsp+A8h] [rbp+7h] BYREF

  v36 = 0LL;
  v6 = 0LL;
  v33 = 0;
  v32 = 0;
  v30 = 0;
  v28 = 0;
  v29 = 0;
  DestinationString = 0LL;
  v27 = 0;
  v34 = 0LL;
  *a6 = 0;
  *(_OWORD *)SourceString = 0LL;
  v24[0] = 0;
  SessionId = 0;
  v25 = 0;
  v26 = 0;
  v9 = PiCMCaptureObjectInputData(a1, a2, a5, (__int64)&v34);
  if ( v9 < 0 )
  {
    goto LABEL_58;
  }
  v11 = DWORD1(v34);
  Pool2 = 0LL;
  v13 = HIDWORD(SourceString[1]);
  v6 = (WCHAR *)SourceString[0];
  if ( (byte_140EF466B & 8) != 0 )
  {
    McTemplateK0dz_EtwWriteTransfer(
      v8,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_CfgMgr_QueryRemove_Start,
      v10,
      SHIDWORD(SourceString[1]),
      SourceString[0]);
  }
  if ( !v6 || DWORD2(v34) != 1 || !a3 || a4 < 0x14 )
  {
    DeviceRegProp = -1073741811;
    goto LABEL_55;
  }
  v14 = 0;
  DeviceRegProp = CmValidateDeviceName(v8, v6);
  if ( DeviceRegProp < 0 )
  {
    goto LABEL_33;
  }
  if ( CmIsRootDevice(v6) )
  {
    DeviceRegProp = -1073741773;
    goto LABEL_55;
  }
  v16 = a4 - 20;
  v17 = 2;
  if ( v16 >= 2 )
  {
    v14 = v16;
  }
  if ( v14 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v14, '4pnP');
    if ( !Pool2 )
    {
      DeviceRegProp = -1073741670;
      goto LABEL_55;
    }
    *Pool2 = 0;
  }
  v18 = v13 - 1;
  if ( !v18 )
  {
    if ( (unsigned __int8)PiAuDoesClientHaveAccess(0x20u) && PiAuDoesClientHavePrivilege(0xAu) )
    {
      if ( (v11 & 0xFFFFFFFE) != 0 )
      {
        goto LABEL_20;
      }
      v17 = v11 & 1;
      goto LABEL_49;
    }
    goto LABEL_32;
  }
  v19 = v18 - 1;
  if ( !v19 )
  {
    v28 = 4;
    v29 = 0;
    DeviceRegProp = CmGetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v6, 0LL, 16, &v29, (wchar_t *)&v30, &v28, 0);
    if ( DeviceRegProp < 0 )
    {
      goto LABEL_33;
    }
    if ( (v30 & 8) != 0 )
    {
      if ( !(unsigned __int8)PiAuDoesClientHaveAccess(4u) || !PiAuDoesClientHavePrivilege(0x19u) )
      {
        goto LABEL_32;
      }
    }
    else if ( ((int)PnpGetCallerSessionId(&SessionId) < 0 || SessionId != RtlGetActiveConsoleId())
           && ((int)PiAuCheckClientInteractive(v24) < 0 || !v24[0])
           && (!(unsigned __int8)PiAuDoesClientHaveAccess(4u) || !PiAuDoesClientHavePrivilege(0xAu)) )
    {
      goto LABEL_32;
    }
    if ( v11 )
    {
      goto LABEL_20;
    }
    v17 = 8;
    goto LABEL_49;
  }
  if ( v19 != 1 )
  {
LABEL_20:
    DeviceRegProp = -1073741811;
LABEL_33:
    if ( DeviceRegProp != -2147483608 )
    {
      goto LABEL_55;
    }
    v20 = v25;
    goto LABEL_35;
  }
  if ( !(unsigned __int8)PiAuDoesClientHaveAccess(4u) || !PiAuDoesClientHavePrivilege(0xAu) )
  {
LABEL_32:
    DeviceRegProp = -1073741790;
    goto LABEL_33;
  }
  if ( v11 )
  {
    goto LABEL_20;
  }
  if ( (int)CmGetDeviceStatus(*(__int64 *)&PiPnpRtlCtx, v6, 0LL, &v27, &v33, &v32, v23) < 0 )
  {
    DeviceRegProp = -1073741810;
    goto LABEL_33;
  }
  if ( (v27 & 0x2000) == 0 )
  {
    DeviceRegProp = -1073741808;
    goto LABEL_33;
  }
LABEL_49:
  DeviceRegProp = RtlInitUnicodeStringEx(&DestinationString, v6);
  if ( DeviceRegProp < 0 )
  {
    goto LABEL_33;
  }
  v25 = v14;
  DeviceRegProp = PnpQueueQueryAndRemoveEvent(&DestinationString.Length, (char *)&v26, Pool2, &v25, v17, 0);
  if ( DeviceRegProp != -2147483608 )
  {
    goto LABEL_55;
  }
  v20 = v25;
  if ( Pool2 )
  {
    Pool2[((unsigned __int64)v14 >> 1) - 1] = 0;
  }
LABEL_35:
  if ( v20 <= v14 )
  {
    v21 = PiCMReturnBufferResultData(-2147483608, v25, v26, Pool2, v20, v36, a3, a4, a6);
    goto LABEL_56;
  }
LABEL_55:
  v21 = PiCMReturnBufferResultData(DeviceRegProp, v25, v26, 0LL, 0, v36, a3, a4, a6);
LABEL_56:
  v9 = v21;
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, '4pnP');
  }
LABEL_58:
  if ( (byte_140EF466B & 8) != 0 )
  {
    McTemplateK0z_EtwWriteTransfer(v8, (const EVENT_DESCRIPTOR *)KMPnPEvt_CfgMgr_QueryRemove_Stop, v10, v6);
  }
  if ( SourceString[0] )
  {
    PiControlFreeUserModeCallersBuffer(KeGetCurrentThread()->PreviousMode, (void *)SourceString[0]);
  }
  return (unsigned int)v9;
}
