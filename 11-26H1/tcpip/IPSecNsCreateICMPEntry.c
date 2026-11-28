/*
 * XREFs of IPSecNsCreateICMPEntry @ 0x14026CF08
 * Callers:
 *     IPSecCreateNsConnentryInbound @ 0x14026CBD0 (IPSecCreateNsConnentryInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastReadLock @ 0x1400AE5F0 (WfpAcquireFastReadLock.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecLookupInboundHostConnectionEntry @ 0x14026CDC8 (IPSecLookupInboundHostConnectionEntry.c)
 */

__int64 __fastcall IPSecNsCreateICMPEntry(__int64 a1)
{
  int v2; // ebx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  int v7; // r9d
  int v8; // r10d
  struct _LOCK_STATE_EX v10; // [rsp+48h] [rbp+10h] BYREF

  *(_WORD *)&v10.OldIrql = 0;
  v10.Flags = 0;
  *(_WORD *)(a1 + 68) = -1;
  v2 = 0;
  WfpAcquireFastReadLock(&gIPsecHashtableLock, &v10);
  while ( IPSecLookupInboundHostConnectionEntry(a1) )
  {
    if ( (*(_WORD *)(a1 + 68))-- == 1 )
      goto LABEL_6;
  }
  v2 = 1;
LABEL_6:
  WfpReleaseFastWriteLock(&gIPsecHashtableLock, &v10);
  if ( v2 )
  {
    v7 = *(unsigned __int16 *)(a1 + 66);
    v6 = 0LL;
    v8 = *(unsigned __int16 *)(a1 + 68);
    *(_DWORD *)(a1 + 136) = v8 + ((unsigned int)~v7 >> 16) + (unsigned __int16)~*(_WORD *)(a1 + 66);
    *(_DWORD *)(a1 + 140) = v7 + 0xFFFF + (unsigned __int16)~(_WORD)v8;
  }
  else
  {
    v5 = WfpReportSysErrorAsNtStatus(v4, (int)"IPSecNsCreateICMPEntry", -1073741823);
    v6 = v5;
    if ( v5 )
      WfpReportErrorIPSec(v5, (int)"IPSecNsCreateICMPEntry", 1011);
  }
  return v6;
}
