/*
 * XREFs of IndicateVetoAudit @ 0x1C013E4B4
 * Callers:
 *     ShimIndicateDiscard @ 0x1C0002698 (ShimIndicateDiscard.c)
 *     WfpAlepAuthorizeReceive @ 0x1C00260A0 (WfpAlepAuthorizeReceive.c)
 *     WfpInTransportShimV4Discard @ 0x1C002863C (WfpInTransportShimV4Discard.c)
 *     WfpInTransportShimV6Discard @ 0x1C00623C8 (WfpInTransportShimV6Discard.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C0139A58 (ShimIndicateDiscardNoClassify.c)
 *     IndicateDropAuditNoDiscard @ 0x1C013E438 (IndicateDropAuditNoDiscard.c)
 * Callees:
 *     GetLocalAddressField @ 0x1C0038A3C (GetLocalAddressField.c)
 *     GetLocalPortField @ 0x1C0038A80 (GetLocalPortField.c)
 *     GetRemotePortField @ 0x1C00393B0 (GetRemotePortField.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     ConvertFieldToAddr @ 0x1C013DB9C (ConvertFieldToAddr.c)
 *     ConvertFieldToUnicodeString @ 0x1C013DC98 (ConvertFieldToUnicodeString.c)
 *     ConvertFieldToValue @ 0x1C013DCD4 (ConvertFieldToValue.c)
 *     GetApplicationIdField @ 0x1C013DDE8 (GetApplicationIdField.c)
 *     GetProtocolField @ 0x1C013DE48 (GetProtocolField.c)
 *     GetRemoteAddressField @ 0x1C013DF10 (GetRemoteAddressField.c)
 *     LayerHasAppId @ 0x1C013E650 (LayerHasAppId.c)
 */

__int64 __fastcall IndicateVetoAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 LocalAddressField; // bx
  __int16 v9; // cx
  unsigned __int16 RemoteAddressField; // di
  __int16 v11; // cx
  __int16 v12; // cx
  unsigned __int16 v13; // r9
  unsigned __int16 v14; // r10
  unsigned __int16 v15; // r11
  unsigned __int16 ApplicationIdField; // ax
  int v18; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v19[3]; // [rsp+34h] [rbp-CCh] BYREF
  int v20; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v21[728]; // [rsp+48h] [rbp-B8h] BYREF

  v20 = 0;
  memset(v21, 0, sizeof(v21));
  v19[0] = 0;
  v18 = 0;
  *(_DWORD *)&v21[280] = 5153;
  LocalAddressField = GetLocalAddressField(a1);
  RemoteAddressField = GetRemoteAddressField(v9);
  GetProtocolField(a1);
  GetLocalPortField(v11);
  GetRemotePortField(v12);
  ConvertFieldToValue(v13, a2, &v21[264]);
  ConvertFieldToValue(v14, a2, v19);
  ConvertFieldToValue(v15, a2, &v18);
  ConvertFieldToAddr(a1, LocalAddressField, a2, v19[0], (__int64)v21);
  ConvertFieldToAddr(a1, RemoteAddressField, a2, v18, (__int64)&v21[128]);
  if ( (unsigned __int8)LayerHasAppId(a1) )
  {
    ApplicationIdField = GetApplicationIdField();
    ConvertFieldToUnicodeString(ApplicationIdField, a2, (_UNICODE_STRING *)&v21[288]);
  }
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    *(_QWORD *)&v21[344] = *(_QWORD *)(a3 + 64);
  *(_QWORD *)&v21[272] = *(_QWORD *)(a4 + 8);
  *(_QWORD *)&v21[256] = a1;
  *(_WORD *)&v21[336] = 16;
  v20 = 2;
  return KfdAuditEvent(&v20);
}
