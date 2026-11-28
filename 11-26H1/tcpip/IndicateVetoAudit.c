/*
 * XREFs of IndicateVetoAudit @ 0x140171B78
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x140007264 (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x14000A690 (WfpInTransportShimV4Discard.c)
 *     ShimIpDiscardV4 @ 0x140075980 (ShimIpDiscardV4.c)
 *     ShimIndicateDiscard @ 0x140076A90 (ShimIndicateDiscard.c)
 *     ShimIpPacketOutV6 @ 0x140076CF0 (ShimIpPacketOutV6.c)
 *     ShimIpPacketOutV4 @ 0x140077530 (ShimIpPacketOutV4.c)
 *     ShimIpPacketInV4 @ 0x140078170 (ShimIpPacketInV4.c)
 *     ShimIpPacketInV6 @ 0x140079500 (ShimIpPacketInV6.c)
 *     WfpNlShimInspectForwardDatagram @ 0x14008F960 (WfpNlShimInspectForwardDatagram.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1400902D0 (WfpShimIndicateDiscardGeneral.c)
 *     ShimIndicateDiscardNoClassify @ 0x14010C5E0 (ShimIndicateDiscardNoClassify.c)
 *     IndicateDropAuditNoDiscard @ 0x140171B0C (IndicateDropAuditNoDiscard.c)
 * Callees:
 *     GetProtocolField @ 0x140042110 (GetProtocolField.c)
 *     GetLocalAddressField @ 0x140042170 (GetLocalAddressField.c)
 *     ConvertFieldToValue @ 0x1400429C0 (ConvertFieldToValue.c)
 *     ConvertFieldToAddr @ 0x140042A30 (ConvertFieldToAddr.c)
 *     GetRemoteAddressField @ 0x140042C90 (GetRemoteAddressField.c)
 *     GetLocalPortField @ 0x140042D00 (GetLocalPortField.c)
 *     LayerHasAppId @ 0x140042DA0 (LayerHasAppId.c)
 *     GetRemotePortField @ 0x140042E50 (GetRemotePortField.c)
 *     GetApplicationIdField @ 0x140042EC4 (GetApplicationIdField.c)
 *     ConvertFieldToUnicodeString @ 0x14010EEFC (ConvertFieldToUnicodeString.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall IndicateVetoAudit(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdi
  unsigned __int16 ProtocolField; // ax
  __int64 v9; // r9
  unsigned __int16 LocalPortField; // ax
  __int64 v11; // r9
  unsigned __int16 RemotePortField; // ax
  __int64 v13; // r9
  unsigned __int16 LocalAddressField; // ax
  unsigned __int16 RemoteAddressField; // ax
  unsigned __int16 ApplicationIdField; // ax
  __int64 v17; // rax
  __int64 v19; // [rsp+20h] [rbp-E0h]
  __int64 v20; // [rsp+20h] [rbp-E0h]
  __int64 v21; // [rsp+20h] [rbp-E0h]
  int v22; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v23[3]; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v24[112]; // [rsp+40h] [rbp-C0h] BYREF

  v5 = a1;
  memset(v24, 0, 0x378uLL);
  v22 = 0;
  v23[0] = 0;
  LODWORD(v24[36]) = 5153;
  ProtocolField = GetProtocolField(v5);
  ConvertFieldToValue(ProtocolField, a2, &v24[34], v9, v19);
  LocalPortField = GetLocalPortField(v5);
  ConvertFieldToValue(LocalPortField, a2, &v22, v11, v20);
  RemotePortField = GetRemotePortField(v5);
  ConvertFieldToValue(RemotePortField, a2, v23, v13, v21);
  LocalAddressField = GetLocalAddressField(v5);
  ConvertFieldToAddr(v5, LocalAddressField, a2, v22, (__int64)&v24[1]);
  RemoteAddressField = GetRemoteAddressField(v5);
  ConvertFieldToAddr(v5, RemoteAddressField, a2, v23[0], (__int64)&v24[17]);
  if ( (unsigned __int8)LayerHasAppId(v5) )
  {
    ApplicationIdField = GetApplicationIdField();
    ConvertFieldToUnicodeString(ApplicationIdField, a2, (_UNICODE_STRING *)&v24[37]);
  }
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
    v24[44] = *(_QWORD *)(a3 + 64);
  v17 = *(_QWORD *)(a4 + 8) & 0xFFFFFFFFFFFFLL;
  v24[33] = v5;
  v24[35] = v17;
  LODWORD(v24[0]) = 2;
  LOWORD(v24[43]) = 16;
  v24[104] = *(unsigned int *)(a3 + 80);
  return KfdAuditEvent(v24);
}
