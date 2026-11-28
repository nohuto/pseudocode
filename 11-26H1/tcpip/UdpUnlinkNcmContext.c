/*
 * XREFs of UdpUnlinkNcmContext @ 0x14016D390
 * Callers:
 *     <none>
 * Callees:
 *     UdpDereferenceEndpoint @ 0x140069D80 (UdpDereferenceEndpoint.c)
 *     McTemplateK0ppqqqqq_EtwWriteTransfer @ 0x140119880 (McTemplateK0ppqqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall UdpUnlinkNcmContext(__int64 a1)
{
  int v2; // eax
  int v4; // [rsp+40h] [rbp-38h]
  int v5; // [rsp+48h] [rbp-30h]
  GUID v6; // [rsp+50h] [rbp-28h] BYREF

  if ( dword_14022C424 && (byte_140236823 & 0x10) != 0 )
  {
    v5 = 0;
    v4 = 0;
    v2 = (*(_DWORD *)(a1 + 24) >> 2) & 1;
    *(_QWORD *)v6.Data4 = 0LL;
    *(_QWORD *)&v6.Data1 = a1;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_UNLINK_NOTIFICATION_CHANNEL,
      &v6,
      a1,
      0,
      v2,
      0,
      0,
      v4,
      v5);
  }
  UdpDereferenceEndpoint(a1);
  return 0LL;
}
