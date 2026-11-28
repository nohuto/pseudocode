/*
 * XREFs of NdkpiDisconnectEventCallbackEx @ 0x1401B7C10
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1400B09E4 (McTemplateK0pq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiDisconnectEventCallbackEx(__int64 a1, unsigned int a2)
{
  GUID v5; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_14022C424 && (byte_140236827 & 0x20) != 0 )
  {
    *(_QWORD *)&v5.Data1 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)v5.Data4 = 0LL;
    McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_DISCONNECT_EVENT_CALLBACK_EX, &v5);
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 + 24))(*(_QWORD *)(a1 + 32), a2);
}
