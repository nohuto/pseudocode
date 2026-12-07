/*
 * XREFs of IndicateDropAuditNoDiscard
 * Callers:
 *     InetInspectReceiveTcpDatagram
 *     WfpTlShimInspectStreamPacket
 * Callees:
 *     IndicateDropAudit
 *     IndicateVetoAudit
 */

void __fastcall IndicateDropAuditNoDiscard(unsigned __int16 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _QWORD v8[7]; // [rsp+30h] [rbp-38h] BYREF

  v8[0] = 2LL;
  v8[1] = *(_QWORD *)(a5 + 16);
  IndicateDropAudit(a1, a2, a3, (int *)v8, *(_QWORD *)(a3 + 504));
  if ( (*(_DWORD *)(a5 + 32) & 0x10000000) != 0 )
  {
    IndicateVetoAudit(a1, a2, a3, (__int64)v8);
  }
}
