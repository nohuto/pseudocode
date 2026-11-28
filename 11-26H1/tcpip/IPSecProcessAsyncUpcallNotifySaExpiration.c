/*
 * XREFs of IPSecProcessAsyncUpcallNotifySaExpiration @ 0x1402726D0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecDerefOutstandingUpcall @ 0x1402823A8 (IPSecDerefOutstandingUpcall.c)
 */

__int64 __fastcall IPSecProcessAsyncUpcallNotifySaExpiration(_QWORD *a1)
{
  __int64 v1; // r9
  __int64 v2; // r8
  __int64 v3; // rdx
  int v4; // eax
  __int64 v5; // rcx
  _QWORD *v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[56];
  v2 = a1[52];
  v3 = a1[36];
  v7 = a1;
  v4 = IPsecDriverExpire(engineHandle, v3, v2, v1);
  if ( v4 )
    WfpReportSysErrorAsNtStatus(v5, (int)"IPsecDriverExpire", v4);
  IPSecDeRefSa(v5, &v7);
  return IPSecDerefOutstandingUpcall();
}
