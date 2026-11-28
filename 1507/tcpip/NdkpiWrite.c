/*
 * XREFs of NdkpiWrite @ 0x1C0189CD0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_ppq @ 0x1C0134D04 (Template_ppq.c)
 *     Template_pppqqdqdxq @ 0x1C018A43C (Template_pppqqdqdxq.c)
 */

__int64 __fastcall NdkpiWrite(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, __int64 a5, int a6, int a7)
{
  int v8; // ecx
  int v12; // eax
  unsigned int i; // ebx
  __int64 v14; // rcx
  unsigned int v15; // ebx
  __int64 v17; // [rsp+28h] [rbp-B0h]
  GUID v18; // [rsp+70h] [rbp-68h] BYREF

  v8 = dword_1C01C00E4;
  if ( dword_1C01C00E4 )
  {
    v12 = dword_1C01C6D34;
    if ( (dword_1C01C6D34 & 0x400000) != 0 )
    {
      for ( i = 0; i < a4; ++i )
      {
        if ( v8 == 1 && (v12 & 0x400000) != 0 )
        {
          *(_QWORD *)&v18.Data1 = a2;
          *(_QWORD *)v18.Data4 = 0LL;
          Template_pppqqdqdxq(
            1,
            (unsigned int)&NDKPI_WRITE,
            (unsigned int)&v18,
            a1,
            a2,
            *(_QWORD *)a3,
            *(_DWORD *)(a3 + 8),
            *(_DWORD *)(a3 + 12),
            a4,
            a7,
            i + 1,
            a5,
            a6);
          v8 = dword_1C01C00E4;
          v12 = dword_1C01C6D34;
        }
      }
    }
  }
  v15 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD, __int64, int, int))(*(_QWORD *)(a1 + 16) + 72LL))(
          a1,
          a2,
          a3,
          a4,
          a5,
          a6,
          a7);
  if ( dword_1C01C00E4 && v15 && dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x800000) != 0 )
  {
    LODWORD(v17) = v15;
    *(_QWORD *)v18.Data4 = 0LL;
    *(_QWORD *)&v18.Data1 = a2;
    Template_ppq(v14, &NDKPI_WORK_REQUEST_INLINE_FAILURE, &v18, a1, a2, v17);
  }
  return v15;
}
