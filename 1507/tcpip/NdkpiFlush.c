/*
 * XREFs of NdkpiFlush @ 0x1C0188470
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_p @ 0x1C0122434 (Template_p.c)
 */

__int64 __fastcall NdkpiFlush(__int64 a1)
{
  GUID v3; // [rsp+20h] [rbp-28h] BYREF

  if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x400000) != 0 )
  {
    *(_QWORD *)&v3.Data1 = a1;
    *(_QWORD *)v3.Data4 = 0LL;
    Template_p(a1, &NDKPI_FLUSH, &v3, a1);
  }
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 + 16) + 16LL))(a1);
}
