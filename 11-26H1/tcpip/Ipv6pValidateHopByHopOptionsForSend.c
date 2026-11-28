/*
 * XREFs of Ipv6pValidateHopByHopOptionsForSend @ 0x1401A9630
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0qq_EtwWriteTransfer @ 0x14013879C (McTemplateK0qq_EtwWriteTransfer.c)
 */

__int64 __fastcall Ipv6pValidateHopByHopOptionsForSend(__int64 a1, unsigned int a2, _WORD *a3, _WORD *a4, _BYTE *a5)
{
  unsigned int v7; // ebx
  unsigned __int8 *v8; // rdx
  unsigned int v9; // ecx
  unsigned int v10; // eax
  int v11; // r9d
  unsigned __int8 *v12; // r10
  __int64 v13; // r8
  unsigned int v14; // ecx
  int v15; // eax
  __int64 v17; // [rsp+20h] [rbp-18h]

  *a5 = 0;
  *a3 = 0;
  if ( !a2 )
  {
    *a4 = 0;
    return 0;
  }
  v8 = 0LL;
  v9 = a2 - 2;
  if ( a2 - 2 > 0x7FE )
  {
    v11 = 2;
  }
  else
  {
    v10 = (unsigned __int16)(8 * *(unsigned __int8 *)(a1 + 1) + 8);
    *a4 = v10;
    if ( a2 >= v10 )
    {
      v12 = (unsigned __int8 *)(a1 + 2);
      while ( v9 )
      {
        if ( *v12 )
        {
          if ( v9 < 2 )
          {
            v11 = 3;
            goto LABEL_18;
          }
          v13 = v12[1];
          v14 = v9 - 2;
          v8 = v12;
          if ( v14 < (unsigned int)v13 )
            goto LABEL_6;
          if ( *v12 == 0xC2 )
          {
            v11 = 7;
            goto LABEL_18;
          }
          v12 += v13 + 2;
          v9 = v14 - v13;
        }
        else
        {
          ++v12;
          --v9;
        }
      }
      return 0;
    }
LABEL_6:
    v11 = 4;
  }
LABEL_18:
  v7 = -1073741811;
  if ( (byte_14023682D & 4) != 0 )
  {
    if ( v8 )
      v15 = *v8;
    else
      v15 = 0;
    LODWORD(v17) = v15;
    McTemplateK0qq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_IP_INVALID_IPV6_HOP_BY_HOP_OPTIONS,
      &MICROSOFT_TCPIP_PROVIDER,
      v11,
      v17);
  }
  return v7;
}
