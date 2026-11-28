/*
 * XREFs of IPSecUpcallNotifyClearTextResponse @ 0x1402753B4
 * Callers:
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x14027D41C (IPSecProcessClearTextOnInboundTransportFilter.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1401138BC (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x140116A0C (WfpFreeToNPagedLookAsideList.c)
 *     IPSecCanProcessUpcallAndRef @ 0x140275474 (IPSecCanProcessUpcallAndRef.c)
 *     IPSecAllocateAndQueueWorkItem @ 0x140275A5C (IPSecAllocateAndQueueWorkItem.c)
 *     IPSecDerefOutstandingUpcall @ 0x1402823A8 (IPSecDerefOutstandingUpcall.c)
 */

__int64 __fastcall IPSecUpcallNotifyClearTextResponse(_OWORD *a1)
{
  _OWORD *v1; // rdi
  __int64 v3; // rcx
  int v4; // esi
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  _OWORD *v9; // [rsp+68h] [rbp+10h] BYREF

  v1 = 0LL;
  v9 = 0LL;
  if ( !(unsigned __int8)IPSecCanProcessUpcallAndRef() )
  {
    v4 = 0;
    v7 = WfpReportSysErrorAsNtStatus(v3, (int)"IPSecUpcallNotifyClearTextResponse", -1073741696);
LABEL_4:
    v6 = v7;
    if ( !v7 )
      return v6;
    goto LABEL_7;
  }
  v4 = 1;
  v5 = WfpAllocFromNPagedLookasideList(&stru_140230DC0, &v9);
  v1 = v9;
  v6 = v5;
  if ( !v5 )
  {
    *v9 = *a1;
    v1[1] = a1[1];
    v1[2] = a1[2];
    v1[3] = a1[3];
    v7 = IPSecAllocateAndQueueWorkItem(IPSecProcessAsyncUpcallNotifyClearTextResponse);
    goto LABEL_4;
  }
LABEL_7:
  if ( !v1 || (WfpFreeToNPagedLookAsideList(&stru_140230DC0, (PVOID *)&v9), v6) )
  {
    if ( v4 )
      IPSecDerefOutstandingUpcall();
    WfpReportErrorIPSec(v6, (int)"IPSecUpcallNotifyClearTextResponse", 447);
  }
  return v6;
}
