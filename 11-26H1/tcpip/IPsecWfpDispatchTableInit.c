/*
 * XREFs of IPsecWfpDispatchTableInit @ 0x14028E2FC
 * Callers:
 *     InetStartInspectionModule @ 0x14016F21C (InetStartInspectionModule.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall *IPsecWfpDispatchTableInit())(__int64 a1, int a2, _WORD *a3, _DWORD *a4, _WORD *a5, _DWORD *a6)
{
  __int64 (__fastcall *result)(__int64, int, _WORD *, _DWORD *, _WORD *, _DWORD *); // rax

  gWfpIPSecDispatchTable = IpSecGetRequireSecurityConnectionCount;
  qword_140233FA8 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketInbound;
  qword_140233FB0 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))IpSecShouldReclassifyPacketOutbound;
  qword_140233FB8 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _DWORD, _QWORD))IpSecTlPacketsOutProcessing;
  qword_140233FC0 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _QWORD, _DWORD, _QWORD))IpSecTlPacketsInProcessing;
  qword_140233FD0 = (__int64)IpSecProcessInboundSecureDiscardedPacket;
  qword_140233FC8 = (__int64)IpSecFwPacketsProcessing;
  qword_140233FD8 = (__int64)IPsecFwAddFlowContext;
  qword_140233FE0 = (__int64)IPsecCacheTLShimEpoch;
  result = IPsecGetCachedTLShimEpoch;
  qword_140233FE8 = (__int64)IPsecGetCachedTLShimEpoch;
  return result;
}
