/*
 * XREFs of IPSecProcessAsyncUpcallNotifySaOffloaded @ 0x140272730
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecDerefOutstandingUpcall @ 0x1402823A8 (IPSecDerefOutstandingUpcall.c)
 */

__int64 __fastcall IPSecProcessAsyncUpcallNotifySaOffloaded(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  v1 = IPsecDriverSaOffloaded(engineHandle, *(_QWORD *)(a1 + 288), *(unsigned int *)(a1 + 216));
  if ( v1 )
    WfpReportSysErrorAsNtStatus(v2, (int)"IPsecDriverSaOffloaded", v1);
  IPSecDeRefSa(6LL, &v4);
  return IPSecDerefOutstandingUpcall();
}
