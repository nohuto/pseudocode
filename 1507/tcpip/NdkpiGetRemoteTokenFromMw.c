/*
 * XREFs of NdkpiGetRemoteTokenFromMw @ 0x1C0188C50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_pqqq @ 0x1C011BCDC (Template_pqqq.c)
 */

__int64 __fastcall NdkpiGetRemoteTokenFromMw(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  GUID v5; // [rsp+40h] [rbp-28h] BYREF

  v3 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 16LL))();
  if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x400000) != 0 )
  {
    *(_QWORD *)v5.Data4 = 0LL;
    *(_QWORD *)&v5.Data1 = a1;
    Template_pqqq(v2, &NDKPI_GET_TOKEN, &v5, a1, 5, 1, v3);
  }
  return v3;
}
