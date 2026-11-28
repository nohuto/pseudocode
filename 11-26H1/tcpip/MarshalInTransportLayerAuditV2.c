/*
 * XREFs of MarshalInTransportLayerAuditV2 @ 0x1400BC3E4
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140011240 (IppInspectLocalDatagramsOut.c)
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140013C70 (WfpTlShimInspectRecvTcpDatagram.c)
 *     ProcessOutTransportStackIndicationFast @ 0x1400BBE10 (ProcessOutTransportStackIndicationFast.c)
 *     WfpProcessInTransportStackIndicationFast @ 0x1400BC0B0 (WfpProcessInTransportStackIndicationFast.c)
 * Callees:
 *     SetSocketInfoAudit @ 0x140155118 (SetSocketInfoAudit.c)
 */

__int64 __fastcall MarshalInTransportLayerAuditV2(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // r11
  __int64 v4; // r10
  __int64 v5; // r11
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a2 + 272) = *(_DWORD *)(a1 + 48);
  SetSocketInfoAudit(
    **(_QWORD **)(*(_QWORD *)(v2 + 32) + 16LL),
    *(unsigned __int16 *)(a1 + 42),
    *(unsigned __int16 *)(a1 + 40),
    a2 + 8);
  SetSocketInfoAudit(*(_QWORD *)(v2 + 24), *(unsigned __int16 *)(v4 + 44), *(unsigned __int16 *)(v4 + 40), v3 + 136);
  *(_QWORD *)(v5 + 376) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 32) + 8LL) + 16LL);
  *(_DWORD *)(v5 + 396) = 14592;
  *(_DWORD *)(v5 + 400) = *(_BYTE *)(v2 + 16) & 1;
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 32) + 24LL) == 3 )
    *(_DWORD *)(v5 + 360) = 1;
  result = *(_QWORD *)(v2 + 32);
  if ( *(_DWORD *)(result + 24) == 4 )
    *(_DWORD *)(v5 + 360) = 2;
  return result;
}
