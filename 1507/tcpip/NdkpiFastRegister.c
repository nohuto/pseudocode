/*
 * XREFs of NdkpiFastRegister @ 0x1C0188320
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_ppq @ 0x1C0134D04 (Template_ppq.c)
 *     Template_pppqpqxpq @ 0x1C018A0F4 (Template_pppqpqxpq.c)
 */

__int64 __fastcall NdkpiFastRegister(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  __int64 v13; // rcx
  unsigned int v14; // edi
  __int64 v16; // [rsp+28h] [rbp-A0h]
  GUID v17; // [rsp+60h] [rbp-68h] BYREF

  if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x400000) != 0 )
    Template_pppqpqxpq(a1, a2, (unsigned int)&v17, a1, a2, a3, a4, a5, a6, a7, a8, a9, a2, 0LL);
  v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, int, __int64, __int64, int))(*(_QWORD *)(a1 + 16) + 48LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7,
          a8,
          a9);
  if ( dword_1C01C00E4 && v14 && dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x800000) != 0 )
  {
    LODWORD(v16) = v14;
    *(_QWORD *)v17.Data4 = 0LL;
    *(_QWORD *)&v17.Data1 = a2;
    Template_ppq(v13, &NDKPI_WORK_REQUEST_INLINE_FAILURE, &v17, a1, a2, v16);
  }
  return v14;
}
