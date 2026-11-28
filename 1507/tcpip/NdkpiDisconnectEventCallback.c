/*
 * XREFs of NdkpiDisconnectEventCallback @ 0x1C01882B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     Template_p @ 0x1C0122434 (Template_p.c)
 */

__int64 __fastcall NdkpiDisconnectEventCallback(__int64 a1)
{
  GUID v3; // [rsp+20h] [rbp-28h] BYREF

  if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x400000) != 0 )
  {
    *(_QWORD *)&v3.Data1 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)v3.Data4 = 0LL;
    Template_p(a1, &NDKPI_DISCONNECT_EVENT_CALLBACK, &v3);
  }
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 24))(*(_QWORD *)(a1 + 32));
}
