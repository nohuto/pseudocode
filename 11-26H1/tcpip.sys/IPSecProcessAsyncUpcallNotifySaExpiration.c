/*
 * XREFs of IPSecProcessAsyncUpcallNotifySaExpiration
 * Callers:
 *     <none>
 * Callees:
 *     IPSecDerefOutstandingUpcall
 *     IPSecDeRefSa
 *     WfpReportSysErrorAsNtStatus
 */

void __fastcall IPSecProcessAsyncUpcallNotifySaExpiration(__int64 a1)
{
  __int64 v1; // r9
  __int64 v2; // r8
  __int64 v3; // rdx
  int v4; // eax
  __int64 v5; // rcx
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 448);
  v2 = *(_QWORD *)(a1 + 416);
  v3 = *(_QWORD *)(a1 + 288);
  v6 = (volatile signed __int32 *)a1;
  v4 = IPsecDriverExpire((__int64)engineHandle, v3, v2, v1);
  if ( v4 )
  {
    WfpReportSysErrorAsNtStatus(v5, "IPsecDriverExpire", v4);
  }
  IPSecDeRefSa(v5, &v6);
  IPSecDerefOutstandingUpcall();
}
