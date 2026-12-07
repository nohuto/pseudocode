/*
 * XREFs of NdkpiDisconnectEventCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0p_EtwWriteTransfer
 */

__int64 __fastcall NdkpiDisconnectEventCallback(__int64 a1)
{
  GUID v3; // [rsp+20h] [rbp-28h] BYREF

  if ( dword_14022C424 && (unk_140236827 & 0x20) != 0 )
  {
    *(_QWORD *)&v3.Data1 = *(_QWORD *)(a1 + 32);
    *(_QWORD *)v3.Data4 = 0LL;
    McTemplateK0p_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_DISCONNECT_EVENT_CALLBACK, &v3);
  }
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 24))(*(_QWORD *)(a1 + 32));
}
