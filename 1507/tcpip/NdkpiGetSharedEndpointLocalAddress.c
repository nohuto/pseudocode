/*
 * XREFs of NdkpiGetSharedEndpointLocalAddress @ 0x1C0188CE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_pqqq @ 0x1C011BCDC (Template_pqqq.c)
 *     Template_pqqqb @ 0x1C018AC98 (Template_pqqqb.c)
 */

__int64 __fastcall NdkpiGetSharedEndpointLocalAddress(__int64 a1, __int64 a2, int *a3)
{
  int v6; // edx
  __int64 v7; // rcx
  int v8; // edi
  int v10; // [rsp+30h] [rbp-48h]
  GUID v11; // [rsp+40h] [rbp-38h] BYREF

  v8 = (*(__int64 (**)(void))(*(_QWORD *)(a1 + 16) + 16LL))();
  if ( dword_1C01C00E4 )
  {
    if ( v8 < 0 )
    {
      if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x800000) != 0 )
      {
        *(_QWORD *)v11.Data4 = 0LL;
        *(_QWORD *)&v11.Data1 = a1;
        Template_pqqq(v7, &NDKPI_GET_SOCKADDR_FAILURE, &v11, a1, 7, 0, v8);
      }
    }
    else if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x400000) != 0 )
    {
      *(_QWORD *)v11.Data4 = 0LL;
      v10 = *a3;
      *(_QWORD *)&v11.Data1 = a1;
      Template_pqqqb(v7, v6, (unsigned int)&v11, a1, 7, 0, v10, a2);
    }
  }
  return (unsigned int)v8;
}
