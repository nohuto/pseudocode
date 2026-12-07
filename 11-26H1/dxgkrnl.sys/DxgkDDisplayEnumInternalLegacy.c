/*
 * XREFs of DxgkDDisplayEnumInternalLegacy
 * Callers:
 *     DxgkDDisplayEnum
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_DDISPLAY_ENUM_ADAPTER@@$00@@QEAAPEAU_D3DKMT_DDISPLAY_ENUM_ADAPTER@@I@Z
 *     ?AllocateElements@?$PagedPoolZeroedArray@U_D3DKMT_DDISPLAY_ENUM_TARGET@@$00@@QEAAPEAU_D3DKMT_DDISPLAY_ENUM_TARGET@@I@Z
 *     ?DxgkDDisplayEnumCoreLegacy@@YAJPEAU_D3DKMT_DDISPLAY_ENUM@@@Z
 *     ?DxgkDDisplayEnumCoreTranslate@@YAJPEAU_D3DKMT_DDISPLAY_ENUM@@@Z
 *     ?IsMismatchedKernelAbiSession@@YA_NXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkDDisplayEnumInternalLegacy(struct _D3DKMT_DDISPLAY_ENUM *Destination, char a2)
{
  PVOID v3; // rcx
  PVOID v4; // rdx
  unsigned int v5; // eax
  __int64 v6; // r8
  int v7; // eax
  int v8; // ebx
  volatile void *Address[2]; // [rsp+50h] [rbp-6F8h] BYREF
  volatile void *Destinationa[2]; // [rsp+60h] [rbp-6E8h]
  volatile void *Source[2]; // [rsp+70h] [rbp-6D8h] BYREF
  volatile void *v13[2]; // [rsp+80h] [rbp-6C8h]
  PVOID v14; // [rsp+90h] [rbp-6B8h] BYREF
  _BYTE v15[568]; // [rsp+98h] [rbp-6B0h] BYREF
  int v16; // [rsp+2D0h] [rbp-478h]
  PVOID P; // [rsp+2E0h] [rbp-468h] BYREF
  _BYTE v18[1088]; // [rsp+2E8h] [rbp-460h] BYREF
  int v19; // [rsp+728h] [rbp-20h]

  if ( !a2 )
  {
    if ( (unsigned int)Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline() )
    {
      return DxgkDDisplayEnumCoreTranslate(Destination);
    }
    else
    {
      return DxgkDDisplayEnumCoreLegacy(Destination);
    }
  }
  *(_OWORD *)Address = 0LL;
  *(_OWORD *)Destinationa = 0LL;
  if ( IsMismatchedKernelAbiSession() )
  {
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"DxgkDDisplayEnum is called from container with different OS version.");
    v8 = -1073741735;
    WdLogSingleEntry1(2LL, -1073741735LL);
    WdLogGlobalForLineNumber = 10875;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DxgkDDisplayEnum is called from container with different OS version., returning 0x%I64x",
      -1073741735LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v8;
  }
  RtlCopyFromUser(Address, Destination, 0x20uLL);
  ProbeForWrite(Address[1], 568LL * HIDWORD(Address[0]), 4u);
  ProbeForWrite(Destinationa[1], 1088LL * HIDWORD(Destinationa[0]), 4u);
  v3 = 0LL;
  v14 = 0LL;
  v16 = 0;
  v4 = 0LL;
  P = 0LL;
  v19 = 0;
  v5 = HIDWORD(Address[0]);
  if ( HIDWORD(Address[0]) )
  {
    PagedPoolZeroedArray<_D3DKMT_DDISPLAY_ENUM_ADAPTER,1>::AllocateElements(&v14, HIDWORD(Address[0]));
    v5 = HIDWORD(Address[0]);
    v3 = v14;
    v4 = P;
  }
  v6 = HIDWORD(Destinationa[0]);
  if ( HIDWORD(Destinationa[0]) )
  {
    PagedPoolZeroedArray<_D3DKMT_DDISPLAY_ENUM_TARGET,1>::AllocateElements(&P, HIDWORD(Destinationa[0]));
    v6 = HIDWORD(Destinationa[0]);
    v5 = HIDWORD(Address[0]);
    v3 = v14;
    v4 = P;
  }
  if ( (!v5 || v3) && (!(_DWORD)v6 || v4) )
  {
    Source[0] = Address[0];
    v13[0] = Destinationa[0];
    Source[1] = v3;
    v13[1] = v4;
    if ( (unsigned int)Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline() )
    {
      v7 = DxgkDDisplayEnumCoreTranslate((struct _D3DKMT_DDISPLAY_ENUM *)Source);
    }
    else
    {
      v7 = DxgkDDisplayEnumCoreLegacy((struct _D3DKMT_DDISPLAY_ENUM *)Source);
    }
    v8 = v7;
    LODWORD(Address[0]) = Source[0];
    LODWORD(Destinationa[0]) = v13[0];
    RtlCopyToUser(Destination, Address, 0x20uLL);
    if ( v8 >= 0 )
    {
      if ( Address[1] )
      {
        RtlCopyToUser(Address[1], Source[1], 568LL * LODWORD(Address[0]));
      }
      if ( Destinationa[1] )
      {
        RtlCopyToUser(Destinationa[1], v13[1], 1088LL * LODWORD(Destinationa[0]));
      }
    }
    if ( P != v18 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v19 = 0;
    if ( v14 != v15 )
    {
      if ( v14 )
      {
        ExFreePoolWithTag(v14, 0);
      }
    }
    return (unsigned int)v8;
  }
  WdLogSingleEntry2(2LL, v5, v6);
  WdLogGlobalForLineNumber = 10908;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to allocate buffers for DispBrokerEnum: 0x%I64x adapter, 0x%I64x targets",
    HIDWORD(Address[0]),
    HIDWORD(Destinationa[0]),
    0LL,
    0LL,
    0LL);
  if ( P != v18 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v19 = 0;
  if ( v14 != v15 && v14 )
  {
    ExFreePoolWithTag(v14, 0);
  }
  return 3221225495LL;
}
