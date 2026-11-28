/*
 * XREFs of NdkpiSend @ 0x1C0189860
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_ppq @ 0x1C0134D04 (Template_ppq.c)
 *     Template_pppqqdqd @ 0x1C018A288 (Template_pppqqdqd.c)
 */

__int64 __fastcall NdkpiSend(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  int v6; // ecx
  int v10; // eax
  unsigned int i; // ebx
  __int64 v12; // rcx
  unsigned int v13; // ebx
  __int64 v15; // [rsp+28h] [rbp-90h]
  GUID v16; // [rsp+60h] [rbp-58h] BYREF

  v6 = dword_1C01C00E4;
  if ( dword_1C01C00E4 )
  {
    v10 = dword_1C01C6D34;
    if ( (dword_1C01C6D34 & 0x400000) != 0 )
    {
      for ( i = 0; i < a4; ++i )
      {
        if ( v6 == 1 && (v10 & 0x400000) != 0 )
        {
          *(_QWORD *)&v16.Data1 = a2;
          *(_QWORD *)v16.Data4 = 0LL;
          Template_pppqqdqd(
            1,
            (unsigned int)&NDKPI_SEND,
            (unsigned int)&v16,
            a1,
            a2,
            *(_QWORD *)a3,
            *(_DWORD *)(a3 + 8),
            *(_DWORD *)(a3 + 12),
            a4,
            a5,
            i + 1);
          v6 = dword_1C01C00E4;
          v10 = dword_1C01C6D34;
        }
      }
    }
  }
  v13 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, int))(*(_QWORD *)(a1 + 16) + 24LL))(
          a1,
          a2,
          a3,
          a4,
          a5);
  if ( dword_1C01C00E4 && v13 && dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x800000) != 0 )
  {
    LODWORD(v15) = v13;
    *(_QWORD *)v16.Data4 = 0LL;
    *(_QWORD *)&v16.Data1 = a2;
    Template_ppq(v12, &NDKPI_WORK_REQUEST_INLINE_FAILURE, &v16, a1, a2, v15);
  }
  return v13;
}
