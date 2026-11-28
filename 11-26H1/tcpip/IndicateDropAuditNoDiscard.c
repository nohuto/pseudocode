/*
 * XREFs of IndicateDropAuditNoDiscard @ 0x140171B0C
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x140012C60 (InetInspectReceiveTcpDatagram.c)
 *     WfpTlShimInspectStreamPacket @ 0x14010CC30 (WfpTlShimInspectStreamPacket.c)
 * Callees:
 *     IndicateDropAudit @ 0x140078630 (IndicateDropAudit.c)
 *     IndicateVetoAudit @ 0x140171B78 (IndicateVetoAudit.c)
 */

void __fastcall IndicateDropAuditNoDiscard(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _QWORD v8[7]; // [rsp+30h] [rbp-38h] BYREF

  v8[0] = 2LL;
  v8[1] = *(_QWORD *)(a5 + 16);
  IndicateDropAudit(a1, a2, a3, (int *)v8, *(_QWORD *)(a3 + 504));
  if ( (*(_DWORD *)(a5 + 32) & 0x10000000) != 0 )
    IndicateVetoAudit(a1, a2, a3, v8);
}
