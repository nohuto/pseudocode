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
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned __int16 LocalPortField; // ax
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int16 RemotePortField; // ax
  __int64 v18; // r9
  unsigned __int16 LocalAddressField; // ax
  unsigned __int16 RemoteAddressField; // ax
  unsigned __int16 ApplicationIdField; // ax
  __int64 v22; // rax
  __int64 v24; // [rsp+20h] [rbp-E0h]
  __int64 v25; // [rsp+20h] [rbp-E0h]
  __int64 v26; // [rsp+20h] [rbp-E0h]
  int v27; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v28[3]; // [rsp+34h] [rbp-CCh] BYREF
  _QWORD v29[112]; // [rsp+40h] [rbp-C0h] BYREF

  v5 = a1;
  memset(v29, 0, 0x378uLL);
  v27 = 0;
  v28[0] = 0;
  LODWORD(v29[36]) = 5153;
  ProtocolField = GetProtocolField(v5);
  ConvertFieldToValue(ProtocolField, a2, &v29[34], v9, v24);
  LocalPortField = GetLocalPortField(v5, v10, v11);
  ConvertFieldToValue(LocalPortField, a2, &v27, v13, v25);
  RemotePortField = GetRemotePortField(v5, v14, v15, v16);
  ConvertFieldToValue(RemotePortField, a2, v28, v18, v26);
  LocalAddressField = GetLocalAddressField(v5);
  ConvertFieldToAddr(v5, LocalAddressField, a2, v27, (__int64)&v29[1]);
  RemoteAddressField = GetRemoteAddressField(v5);
  ConvertFieldToAddr(v5, RemoteAddressField, a2, v28[0], (__int64)&v29[17]);
  if ( (unsigned __int8)LayerHasAppId(v5) )
  {
    ApplicationIdField = GetApplicationIdField((unsigned __int16)v5);
    ConvertFieldToUnicodeString(ApplicationIdField, a2, (UNICODE_STRING *)&v29[37]);
  }
  if ( (*(_DWORD *)a3 & 0x20) != 0 )
  {
    v29[44] = *(_QWORD *)(a3 + 64);
  }
  v22 = *(_QWORD *)(a4 + 8) & 0xFFFFFFFFFFFFLL;
  v29[33] = v5;
  v29[35] = v22;
  LODWORD(v29[0]) = 2;
  LOWORD(v29[43]) = 16;
  v29[104] = *(unsigned int *)(a3 + 80);
  return KfdAuditEvent((__int64)v29);
}
