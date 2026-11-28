/*
 * XREFs of IPSecUpcallNotifySaOffloaded @ 0x14027297C
 * Callers:
 *     IPSecPlumbHw @ 0x140271A00 (IPSecPlumbHw.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecCanProcessUpcallAndRef @ 0x140275474 (IPSecCanProcessUpcallAndRef.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x140275A5C (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 *     IPSecDerefOutstandingUpcall @ 0x1402823A8 (IPSecDerefOutstandingUpcall.c)
 */

__int64 __fastcall IPSecUpcallNotifySaOffloaded(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 result; // rax
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1;
  if ( (unsigned __int8)IPSecCanProcessUpcallAndRef() )
  {
    IPSecRefSa(v1, v4);
    result = IPSecAllocateAndQueueWorkItem(IPSecProcessAsyncUpcallNotifySaOffloaded);
    v2 = result;
    if ( !result )
      return result;
    IPSecDeRefSa(6LL, &v4);
    IPSecDerefOutstandingUpcall();
    goto LABEL_6;
  }
  v2 = WfpReportSysErrorAsNtStatus(v1, (int)"IPSecUpcallNotifySaOffloaded", -1073741696);
  if ( v2 )
LABEL_6:
    WfpReportErrorIPSec(v2, (int)"IPSecUpcallNotifySaOffloaded", 310);
  return v2;
}
