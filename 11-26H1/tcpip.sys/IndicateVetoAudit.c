/*
 * XREFs of IndicateVetoAudit
 * Callers:
 *     IndicateDropAuditNoDiscard
 *     ShimIndicateDiscard
 *     ShimIndicateDiscardNoClassify
 *     ShimIpDiscardV4
 *     ShimIpPacketInV4
 *     ShimIpPacketInV6
 *     ShimIpPacketOutV4
 *     ShimIpPacketOutV6
 *     WfpInTransportShimV4Discard
 *     WfpInTransportShimV6Discard
 *     WfpNlShimInspectForwardDatagram
 *     WfpShimIndicateDiscardGeneral
 * Callees:
 *     __security_check_cookie
 *     ConvertFieldToAddr
 *     ConvertFieldToUnicodeString
 *     ConvertFieldToValue
 *     GetApplicationIdField
 *     GetLocalAddressField
 *     GetLocalPortField
 *     GetProtocolField
 *     GetRemoteAddressField
 *     GetRemotePortField
 *     LayerHasAppId
 *     memset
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
    ApplicationIdField = GetApplicationIdField((unsigned __int16)v5);
    ConvertFieldToUnicodeString(ApplicationIdField, a2, (UNICODE_STRING *)&v24[37]);
  }
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
  {
    v24[44] = *(_QWORD *)(a3 + 64);
  }
  v17 = *(_QWORD *)(a4 + 8) & 0xFFFFFFFFFFFFLL;
  v24[33] = v5;
  v24[35] = v17;
  LODWORD(v24[0]) = 2;
  LOWORD(v24[43]) = 16;
  v24[104] = *(unsigned int *)(a3 + 80);
  return KfdAuditEvent((__int64)v24);
}
