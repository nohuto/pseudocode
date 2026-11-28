/*
 * XREFs of ndkpiRequestCompletionCore @ 0x1C018B054
 * Callers:
 *     NdkpiAccept @ 0x1C0186320 (NdkpiAccept.c)
 *     NdkpiBuildLAM @ 0x1C0186650 (NdkpiBuildLAM.c)
 *     NdkpiCompleteConnect @ 0x1C0186E20 (NdkpiCompleteConnect.c)
 *     NdkpiConnect @ 0x1C0186F30 (NdkpiConnect.c)
 *     NdkpiConnectWithSharedEndpoint @ 0x1C01871E0 (NdkpiConnectWithSharedEndpoint.c)
 *     NdkpiDeregisterMr @ 0x1C0188110 (NdkpiDeregisterMr.c)
 *     NdkpiDisconnect @ 0x1C01881E0 (NdkpiDisconnect.c)
 *     NdkpiInitializeFastRegisterMr @ 0x1C0188DE0 (NdkpiInitializeFastRegisterMr.c)
 *     NdkpiListen @ 0x1C0188FD0 (NdkpiListen.c)
 *     NdkpiModifySrq @ 0x1C01890D0 (NdkpiModifySrq.c)
 *     NdkpiRegisterMr @ 0x1C0189550 (NdkpiRegisterMr.c)
 *     NdkpiRequestCompletion @ 0x1C0189770 (NdkpiRequestCompletion.c)
 *     NdkpiResizeCq @ 0x1C0189780 (NdkpiResizeCq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_pqq @ 0x1C011BC60 (Template_pqq.c)
 */

__int64 __fastcall ndkpiRequestCompletionCore(__int64 a1, unsigned int a2, unsigned __int8 a3)
{
  __int64 v6; // r9
  unsigned __int128 v8; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x400000) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 8);
    v8 = (unsigned __int64)v6;
    Template_pqq(a1, &NDKPI_REQUEST_COMPLETION, (const GUID *)&v8, v6, a2, a3);
  }
  if ( !a3 )
    (*(void (__fastcall **)(_QWORD, _QWORD))a1)(*(_QWORD *)(a1 + 8), a2);
  return FsbFree(a1);
}
