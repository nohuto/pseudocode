/*
 * XREFs of NdkpiReleaseLAM @ 0x14012C2C0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pp_EtwWriteTransfer @ 0x1401B4DD8 (McTemplateK0pp_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall NdkpiReleaseLAM(__int64 a1, __int64 a2)
{
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( dword_14022C424 && (byte_140236827 & 0x20) != 0 )
  {
    v5[1] = 0LL;
    v5[0] = a2;
    McTemplateK0pp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &NDKPI_RELEASE_LAM, v5, a1, a2);
  }
  return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 16) + 64LL))(a1, a2);
}
