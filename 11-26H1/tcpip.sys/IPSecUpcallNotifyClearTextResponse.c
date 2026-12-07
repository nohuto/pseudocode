/*
 * XREFs of IPSecUpcallNotifyClearTextResponse
 * Callers:
 *     IPSecProcessClearTextOnInboundTransportFilter
 * Callees:
 *     IPSecAllocateAndQueueWorkItem
 *     IPSecCanProcessUpcallAndRef
 *     IPSecDerefOutstandingUpcall
 *     WfpAllocFromNPagedLookasideList
 *     WfpFreeToNPagedLookAsideList
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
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
  if ( !IPSecCanProcessUpcallAndRef() )
  {
    v4 = 0;
    v7 = WfpReportSysErrorAsNtStatus(v3, "IPSecUpcallNotifyClearTextResponse", -1073741696);
LABEL_4:
    v6 = v7;
    if ( !v7 )
    {
      return v6;
    }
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
    v7 = IPSecAllocateAndQueueWorkItem((__int64)IPSecProcessAsyncUpcallNotifyClearTextResponse, (__int64)v1);
    goto LABEL_4;
  }
LABEL_7:
  if ( !v1 || (WfpFreeToNPagedLookAsideList(&stru_140230DC0, (PVOID *)&v9), v6) )
  {
    if ( v4 )
    {
      IPSecDerefOutstandingUpcall();
    }
    WfpReportErrorIPSec(v6, "IPSecUpcallNotifyClearTextResponse", 447LL);
  }
  return v6;
}
