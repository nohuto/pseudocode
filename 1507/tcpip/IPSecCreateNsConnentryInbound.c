/*
 * XREFs of IPSecCreateNsConnentryInbound @ 0x1C01FFF70
 * Callers:
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x1C01FC4E4 (IPSecNsProcessInboundSecurePacketCommon.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C0154178 (WfpReportErrorIPSec.c)
 *     IPSecDeleteNsConnEntry @ 0x1C0173930 (IPSecDeleteNsConnEntry.c)
 *     IPSecCreateNsConnEntry @ 0x1C01FFEB0 (IPSecCreateNsConnEntry.c)
 *     IPSecNsCreateICMPEntry @ 0x1C0200358 (IPSecNsCreateICMPEntry.c)
 *     IPSecNsCreateTCPUDPEntry @ 0x1C0200410 (IPSecNsCreateTCPUDPEntry.c)
 *     IPSecInsertInHashTable @ 0x1C0201F98 (IPSecInsertInHashTable.c)
 */

__int64 __fastcall IPSecCreateNsConnentryInbound(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 TCPUDPEntry; // rax
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  v4 = IPSecCreateNsConnEntry((_OWORD *)a1, &v9);
  v5 = v9;
  v6 = v4;
  if ( v4
    || (*(_BYTE *)(a1 + 64) != 1
      ? (TCPUDPEntry = IPSecNsCreateTCPUDPEntry(v9))
      : (TCPUDPEntry = IPSecNsCreateICMPEntry(v9)),
        (v6 = TCPUDPEntry) != 0
     || (v6 = IPSecInsertInHashTable(v5, v5 + 88, IPSecNsConnectionWireInfoHashTable)) != 0
     || (*(_DWORD *)(v5 + 144) |= 1u,
         (v6 = IPSecInsertInHashTable(v5, v5 + 112, IPSecNsConnectionHostInfoHashTable)) != 0)) )
  {
    if ( v5 )
      IPSecDeleteNsConnEntry(v5);
    if ( v6 )
      WfpReportErrorIPSec(v6, "IPSecCreateNsConnentryInbound");
  }
  else
  {
    *(_DWORD *)(v5 + 144) |= 2u;
    *a2 = v5;
  }
  return v6;
}
