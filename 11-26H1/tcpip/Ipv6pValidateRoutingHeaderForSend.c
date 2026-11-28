/*
 * XREFs of Ipv6pValidateRoutingHeaderForSend @ 0x1401A9730
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0d_EtwWriteTransfer @ 0x140155250 (McTemplateK0d_EtwWriteTransfer.c)
 */

__int64 __fastcall Ipv6pValidateRoutingHeaderForSend(
        unsigned __int8 *a1,
        unsigned int a2,
        unsigned __int16 *a3,
        _BYTE *a4)
{
  unsigned int v4; // ebx
  unsigned __int16 v6; // ax
  int v7; // edx
  int v8; // r9d
  int v9; // eax
  _BYTE *v10; // r10
  unsigned int i; // eax

  v4 = 0;
  *a4 = 0;
  if ( a2 - 8 > 0x7F8 )
  {
    v8 = 2;
LABEL_13:
    v4 = -1073741811;
    if ( (byte_14023682D & 4) != 0 )
      McTemplateK0d_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_IP_INVALID_IPV6_ROUTING_HEADER_OPTION,
        &MICROSOFT_TCPIP_PROVIDER,
        v8);
    return v4;
  }
  v6 = 8 * a1[1] + 8;
  v7 = v6;
  *a3 = v6;
  if ( a2 < v6 )
  {
    v8 = 4;
    goto LABEL_13;
  }
  v9 = a1[3];
  if ( !(_BYTE)v9 || 2 * v9 != a1[1] )
  {
    v8 = 5;
    goto LABEL_13;
  }
  v10 = a1 + 8;
  for ( i = v7 - 8; i >= 0x10; i -= 16 )
  {
    if ( *v10 == 0xFF )
    {
      v8 = 6;
      goto LABEL_13;
    }
    v10 += 16;
  }
  return v4;
}
