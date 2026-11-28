/*
 * XREFs of NdkpiDisconnectEventCallback @ 0x1401B7B90
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0p_EtwWriteTransfer @ 0x1400E0A40 (McTemplateK0p_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiDisconnectEventCallback(__int64 a1)
{
  GUID v3; // [rsp+20h] [rbp-28h] BYREF

  if ( dword_14022C424 && (byte_140236827 & 0x20) != 0 )
  {
    *(_QWORD *)&v3.Data1 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)v3.Data4 = 0LL;
    McTemplateK0p_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &NDKPI_DISCONNECT_EVENT_CALLBACK,
      &v3,
      *(__int64 *)&v3.Data1);
  }
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 24))(*(_QWORD *)(a1 + 32));
}
