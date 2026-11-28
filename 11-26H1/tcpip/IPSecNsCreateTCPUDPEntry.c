/*
 * XREFs of IPSecNsCreateTCPUDPEntry @ 0x14026D008
 * Callers:
 *     IPSecCreateNsConnentryInbound @ 0x14026CBD0 (IPSecCreateNsConnentryInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecLookupInboundHostConnectionEntry @ 0x14026CDC8 (IPSecLookupInboundHostConnectionEntry.c)
 */

__int64 __fastcall IPSecNsCreateTCPUDPEntry(__int64 a1)
{
  __int16 v2; // bx
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v5; // rbx
  int v6; // r9d
  int v7; // r10d

  if ( word_1402307C4 == -2 )
    v2 = 6000;
  else
    v2 = word_1402307C4 + 1;
  *(_WORD *)(a1 + 68) = *(_WORD *)(a1 + 66);
  do
  {
    if ( !IPSecLookupInboundHostConnectionEntry(a1) )
    {
      v6 = *(unsigned __int16 *)(a1 + 66);
      v5 = 0LL;
      v7 = *(unsigned __int16 *)(a1 + 68);
      *(_DWORD *)(a1 + 136) = v7 + ((unsigned int)~v6 >> 16) + (unsigned __int16)~*(_WORD *)(a1 + 66);
      *(_DWORD *)(a1 + 140) = v6 + 0xFFFF + (unsigned __int16)~(_WORD)v7;
      return v5;
    }
    v3 = (unsigned __int16)word_1402307C4;
    *(_WORD *)(a1 + 68) = word_1402307C4;
    word_1402307C4 = v3 - 1;
    if ( (unsigned __int16)(v3 - 1) < 0x1770u )
      word_1402307C4 = -2;
  }
  while ( v2 != (_WORD)v3 );
  v4 = WfpReportSysErrorAsNtStatus(v3, (int)"IPSecNsCreateTCPUDPEntry", -1073741823);
  v5 = v4;
  if ( v4 )
    WfpReportErrorIPSec(v4, (int)"IPSecNsCreateTCPUDPEntry", 954);
  return v5;
}
