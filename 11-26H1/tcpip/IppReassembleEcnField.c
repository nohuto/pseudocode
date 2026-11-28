/*
 * XREFs of IppReassembleEcnField @ 0x14010FCF4
 * Callers:
 *     Ipv4pReassembleDatagram @ 0x140149AEC (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x14014C35C (Ipv6pReassembleDatagram.c)
 * Callees:
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x140017DC4 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppReassembleEcnField(__int64 a1)
{
  unsigned int v1; // r8d
  unsigned int v2; // edx
  bool v3; // zf
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d

  v1 = *(_DWORD *)(a1 + 184);
  if ( (v1 & 8) != 0 )
  {
    if ( (v1 & 1) == 0 && ((v1 & 2) == 0 || (v1 & 4) == 0) )
      return 3;
    if ( (byte_14023682D & 0x20) == 0 )
      return 0;
LABEL_11:
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_IP_REASSEMBLE_ECN_FIELD,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      (v1 >> 3) & 1,
      (v1 & 4) != 0,
      (v1 & 2) != 0,
      v1 & 1);
    return 0;
  }
  v2 = 2;
  v3 = (v1 & 2) == 0;
  if ( (v1 & 2) != 0 )
  {
    if ( (v1 & 4) != 0 )
      goto LABEL_10;
    v3 = (v1 & 2) == 0;
  }
  if ( (!v3 || (v1 & 4) != 0) && (v1 & 1) != 0 )
  {
LABEL_10:
    if ( (byte_14023682D & 0x20) == 0 )
      return 0;
    goto LABEL_11;
  }
  v4 = (v1 & 0xF) - 1;
  if ( !v4 )
    return 0;
  v5 = v4 - 1;
  if ( !v5 )
    return 1;
  v6 = v5 - 2;
  if ( v6 )
  {
    if ( v6 == 4 )
      return 3;
    return 0;
  }
  return v2;
}
