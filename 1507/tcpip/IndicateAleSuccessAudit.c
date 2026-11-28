/*
 * XREFs of IndicateAleSuccessAudit @ 0x1C013E014
 * Callers:
 *     WfpAlepReauthorizeInboundConnection @ 0x1C0025020 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00260A0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1C0028AD0 (WfpAlepAuthorizeAccept.c)
 *     WfpAlepAuthorizeSend @ 0x1C002AF7C (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C002DB50 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0034708 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C004861C (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C006D6E4 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C006E118 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAleClassify @ 0x1C009B4F0 (WfpAleClassify.c)
 * Callees:
 *     GetLocalAddressField @ 0x1C0038A3C (GetLocalAddressField.c)
 *     GetLocalPortField @ 0x1C0038A80 (GetLocalPortField.c)
 *     GetRemotePortField @ 0x1C00393B0 (GetRemotePortField.c)
 *     GetFlagsField @ 0x1C00721C0 (GetFlagsField.c)
 *     LayerToProtocol @ 0x1C0072B2C (LayerToProtocol.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     ConvertFieldToAddr @ 0x1C013DB9C (ConvertFieldToAddr.c)
 *     ConvertFieldToSecurityIdentifier @ 0x1C013DC68 (ConvertFieldToSecurityIdentifier.c)
 *     ConvertFieldToUnicodeString @ 0x1C013DC98 (ConvertFieldToUnicodeString.c)
 *     ConvertFieldToValue @ 0x1C013DCD4 (ConvertFieldToValue.c)
 *     ConvertLayerIdToDirection @ 0x1C013DD2C (ConvertLayerIdToDirection.c)
 *     GetApplicationIdField @ 0x1C013DDE8 (GetApplicationIdField.c)
 *     GetCurrentProfileIdField @ 0x1C013DE10 (GetCurrentProfileIdField.c)
 *     GetOriginalProfileIdField @ 0x1C013DE2C (GetOriginalProfileIdField.c)
 *     GetProtocolField @ 0x1C013DE48 (GetProtocolField.c)
 *     GetReauthReasonField @ 0x1C013DEF4 (GetReauthReasonField.c)
 *     GetRemoteAddressField @ 0x1C013DF10 (GetRemoteAddressField.c)
 *     GetUserIdField @ 0x1C013DFE8 (GetUserIdField.c)
 *     LayerHasReauthReason @ 0x1C013E630 (LayerHasReauthReason.c)
 *     LayerHasAppId @ 0x1C013E650 (LayerHasAppId.c)
 */

__int64 __fastcall IndicateAleSuccessAudit(unsigned __int16 a1, __int64 a2, int *a3, __int64 a4, __int64 a5)
{
  unsigned __int8 v8; // si
  __int16 v9; // cx
  unsigned __int16 RemoteAddressField; // r15
  __int16 v11; // cx
  unsigned __int16 LocalPortField; // r12
  __int16 v13; // cx
  unsigned __int16 RemotePortField; // r13
  unsigned __int16 v15; // r9
  unsigned __int16 v16; // r10
  unsigned __int16 v17; // r11
  unsigned __int16 ApplicationIdField; // ax
  unsigned __int16 UserIdField; // ax
  __int16 v20; // cx
  unsigned __int16 ReauthReasonField; // ax
  unsigned __int16 OriginalProfileIdField; // ax
  unsigned __int16 CurrentProfileIdField; // ax
  int v24; // r9d
  int v25; // r8d
  int v26; // eax
  int v27; // eax
  __int64 v28; // rcx
  int v30; // [rsp+30h] [rbp-D0h] BYREF
  int v31; // [rsp+34h] [rbp-CCh] BYREF
  int v32; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v33; // [rsp+40h] [rbp-C0h]
  int v34; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v35[728]; // [rsp+58h] [rbp-A8h] BYREF

  v34 = 0;
  v33 = a4;
  memset(v35, 0, sizeof(v35));
  v8 = 0;
  v30 = 0;
  GetLocalAddressField(a1);
  RemoteAddressField = GetRemoteAddressField(v9);
  GetProtocolField(a1);
  LocalPortField = GetLocalPortField(v11);
  RemotePortField = GetRemotePortField(v13);
  GetFlagsField(a1);
  if ( v15 == 0xFFFF )
    *(_DWORD *)&v35[264] = LayerToProtocol(a1);
  else
    ConvertFieldToValue(v15, a2, &v35[264]);
  ConvertFieldToValue(LocalPortField, a2, &v32);
  ConvertFieldToValue(RemotePortField, a2, &v31);
  ConvertFieldToAddr(a1, v16, a2, v32, (__int64)v35);
  ConvertFieldToAddr(a1, RemoteAddressField, a2, v31, (__int64)&v35[128]);
  if ( v17 != 0xFFFF )
  {
    ConvertFieldToValue(v17, a2, &v30);
    v8 = v30;
  }
  if ( (unsigned __int8)LayerHasAppId(a1) )
  {
    ApplicationIdField = GetApplicationIdField();
    ConvertFieldToUnicodeString(ApplicationIdField, a2, (_UNICODE_STRING *)&v35[288]);
  }
  if ( (unsigned __int8)LayerHasAppId(a1) )
  {
    UserIdField = GetUserIdField();
    ConvertFieldToSecurityIdentifier(UserIdField, a2, &v35[304]);
  }
  if ( (unsigned __int8)LayerHasReauthReason(a1) )
  {
    ReauthReasonField = GetReauthReasonField(v20);
    ConvertFieldToValue(ReauthReasonField, a2, &v35[376]);
    OriginalProfileIdField = GetOriginalProfileIdField(a1);
    ConvertFieldToValue(OriginalProfileIdField, a2, &v35[380]);
    CurrentProfileIdField = GetCurrentProfileIdField(a1);
    ConvertFieldToValue(CurrentProfileIdField, a2, &v35[384]);
    v25 = a3[35];
    if ( v25 == v24 )
    {
      *(_DWORD *)&v35[388] = 14592;
    }
    else if ( !v25 )
    {
      *(_DWORD *)&v35[388] = 14593;
    }
  }
  else
  {
    *(_QWORD *)&v35[376] = 0LL;
    *(_DWORD *)&v35[384] = 0;
    ConvertLayerIdToDirection(a1, &v35[388]);
  }
  *(_DWORD *)&v35[332] = a3[70];
  *(_QWORD *)&v35[272] = v33;
  *(_QWORD *)&v35[256] = a1;
  *(_QWORD *)&v35[360] = a5;
  v26 = *(_DWORD *)&v35[392];
  if ( ((unsigned __int8)v24 & v8) != 0 )
    v26 = v24;
  *(_WORD *)&v35[336] = 16;
  *(_DWORD *)&v35[392] = v26;
  v27 = *a3;
  v34 = v24;
  if ( (v27 & 0x20) != 0 )
    *(_QWORD *)&v35[344] = *((_QWORD *)a3 + 8);
  *(_DWORD *)&v35[352] = 16;
  v35[696] = 0;
  if ( a1 == 48 || a1 == 50 )
  {
    v28 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 536LL);
LABEL_26:
    *(_QWORD *)&v35[704] = v28;
    return KfdDiagnoseEvent(&v34);
  }
  if ( a1 == 44 || a1 == 46 )
  {
    v28 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 520LL);
    goto LABEL_26;
  }
  return KfdDiagnoseEvent(&v34);
}
