/*
 * XREFs of IPSecUpcallNotifySaExpiration @ 0x140272790
 * Callers:
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x140268F0C (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x14026A1AC (IPSecDriverInitiateExpireInboundSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecCanProcessUpcallAndRef @ 0x140275474 (IPSecCanProcessUpcallAndRef.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x140275A5C (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 *     IPSecDerefOutstandingUpcall @ 0x1402823A8 (IPSecDerefOutstandingUpcall.c)
 */

__int64 __fastcall IPSecUpcallNotifySaExpiration(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v5; // rcx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = a1;
  if ( (unsigned __int8)IPSecCanProcessUpcallAndRef() )
  {
    IPSecRefSa(v2, a1);
    result = IPSecAllocateAndQueueWorkItem(IPSecProcessAsyncUpcallNotifySaExpiration);
    v3 = result;
    if ( !result )
      return result;
    IPSecDeRefSa(v5, &v6);
    IPSecDerefOutstandingUpcall();
    goto LABEL_6;
  }
  v3 = WfpReportSysErrorAsNtStatus(v2, (int)"IPSecUpcallNotifySaExpiration", -1073741696);
  if ( v3 )
LABEL_6:
    WfpReportErrorIPSec(v3, (int)"IPSecUpcallNotifySaExpiration", 255);
  return v3;
}
