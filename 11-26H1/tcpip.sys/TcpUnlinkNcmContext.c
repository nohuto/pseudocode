/*
 * XREFs of TcpUnlinkNcmContext
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     InetDereferenceNlInterfaceAf
 *     McTemplateK0ppqqqqq_EtwWriteTransfer
 *     TcpDereferenceTcb
 */

__int64 __fastcall TcpUnlinkNcmContext(__int64 a1, __int64 a2)
{
  char v3; // si
  int v6; // [rsp+28h] [rbp-50h]
  int v7; // [rsp+30h] [rbp-48h]
  int v8; // [rsp+38h] [rbp-40h]
  int v9; // [rsp+40h] [rbp-38h]
  int v10; // [rsp+48h] [rbp-30h]
  GUID v11; // [rsp+50h] [rbp-28h] BYREF

  v3 = *(_BYTE *)(a2 + 32);
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (unk_140236828 & 4) != 0 )
  {
    v10 = 0;
    v9 = 0;
    v8 = 0;
    v7 = 0;
    v6 = *(_DWORD *)(a1 + 112);
    *(_QWORD *)v11.Data4 = 0LL;
    *(_QWORD *)&v11.Data1 = a1;
    McTemplateK0ppqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_UNLINK_NOTIFICATION_CHANNEL,
      &v11,
      a1,
      0LL,
      v6,
      v7,
      v8,
      v9,
      v10);
  }
  if ( (v3 & 4) != 0 )
  {
    InetDereferenceNlInterfaceAf(*(_QWORD *)(a2 + 96), *(void **)(a2 + 104));
    InetDereferenceAf(*(_QWORD *)(a2 + 96));
    *(_QWORD *)(a2 + 96) = 0LL;
    *(_QWORD *)(a2 + 104) = 0LL;
  }
  TcpDereferenceTcb(a1, a2);
  return 0LL;
}
