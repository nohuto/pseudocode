/*
 * XREFs of Ipv4pValidateRoutingHeaderForSend @ 0x1401A5970
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer @ 0x140155250 (McTemplateK0d_EtwWriteTransfer.c)
 *     IppIsInvalidSourceAddressStrict @ 0x14019613C (IppIsInvalidSourceAddressStrict.c)
 */

__int64 __fastcall Ipv4pValidateRoutingHeaderForSend(_BYTE *a1, unsigned int a2, _WORD *a3, _BYTE *a4)
{
  unsigned int v5; // ecx
  int v6; // r9d
  __int64 v7; // rbx
  unsigned int i; // edi
  unsigned int v9; // ebx

  *a4 = 0;
  if ( a2 - 3 > 0x25 )
  {
    v6 = 2;
LABEL_18:
    v9 = -1073741811;
    if ( (byte_14023682D & 4) != 0 )
      McTemplateK0d_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_INVALID_IPV4_ROUTING_HEADER_OPTION,
        &MICROSOFT_TCPIP_PROVIDER,
        v6);
    return v9;
  }
  if ( *a1 == 0x89 )
    *a4 = 1;
  v5 = (unsigned __int8)a1[1];
  if ( v5 > a2 || (unsigned __int8)v5 < 3u )
  {
    v6 = 4;
    goto LABEL_18;
  }
  if ( (((_BYTE)v5 + 1) & 3) != 0 )
  {
    v6 = 7;
    goto LABEL_18;
  }
  *a3 = v5;
  if ( a1[2] != 4 )
  {
    v6 = 10;
    goto LABEL_18;
  }
  v7 = (__int64)(a1 + 3);
  for ( i = v5 - 3; i >= 4; i -= 4 )
  {
    if ( IppIsInvalidSourceAddressStrict((__int64)&Ipv4Global, v7) )
    {
      v6 = 11;
      goto LABEL_18;
    }
    v7 += 4LL;
  }
  return 0;
}
