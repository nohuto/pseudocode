/*
 * XREFs of FlQueryInterface @ 0x140116750
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     FlpQueryOid @ 0x14011681C (FlpQueryOid.c)
 *     FlpNdisQueryInterfaceApi @ 0x140116888 (FlpNdisQueryInterfaceApi.c)
 *     FlpGetInterfaceActivity @ 0x1401AB6AC (FlpGetInterfaceActivity.c)
 */

__int64 __fastcall FlQueryInterface(__int64 *a1)
{
  __int64 v2; // rsi
  unsigned int v3; // edi
  unsigned int Oid; // eax
  __int64 v6; // rcx

  v2 = *a1;
  v3 = -1073741637;
  switch ( *((_DWORD *)a1 + 3) )
  {
    case 7:
      Oid = FlpQueryOid();
LABEL_10:
      v3 = Oid;
      break;
    case 0xE:
      Oid = FlpNdisQueryInterfaceApi();
      goto LABEL_10;
    case 0xF:
      Oid = FlpGetInterfaceActivity();
      goto LABEL_10;
    case 0x16:
      v6 = a1[3];
      *(_DWORD *)v6 = *(_DWORD *)(v2 + 128);
      *(_BYTE *)(v6 + 4) = (*(_BYTE *)(v2 + 64) & 2) != 0;
      v3 = 0;
      break;
  }
  if ( (byte_140236822 & 4) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_INTERFACE_MGMT,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)(*(_QWORD *)(v2 + 72) + 1096LL),
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 72) + 32LL) + 92LL),
      *((_DWORD *)a1 + 3),
      v3);
  return v3;
}
