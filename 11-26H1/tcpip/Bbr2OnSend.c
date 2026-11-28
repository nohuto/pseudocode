/*
 * XREFs of Bbr2OnSend @ 0x140044A94
 * Callers:
 *     TcpSendTrackerMarkTransmits @ 0x140043E30 (TcpSendTrackerMarkTransmits.c)
 *     TcpBeginTcbSend @ 0x140051AA8 (TcpBeginTcbSend.c)
 * Callees:
 *     McTemplateK0pqqqqqqqq_EtwWriteTransfer @ 0x140033DA8 (McTemplateK0pqqqqqqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall Bbr2OnSend(unsigned int *a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v4; // ebx
  unsigned int v5; // eax
  unsigned int v6; // edi
  unsigned int v7; // ecx
  unsigned int v8; // edi

  if ( *(a1 - 208) == *(a1 - 206) )
  {
    a1[31] = *(_DWORD *)(a2 + 12);
    a1[30] = *(_DWORD *)(a2 + 12);
  }
  *(_DWORD *)(a2 + 76) = a1[31];
  *(_DWORD *)(a2 + 60) = a1[30];
  *(_DWORD *)(a2 + 56) = a1[26];
  *(_DWORD *)(a2 + 68) = a1[28];
  *(_BYTE *)(a2 + 72) = a1[29] != 0;
  result = a1[20];
  *(_DWORD *)(a2 + 64) = result;
  if ( (byte_140236822 & 0x40) != 0 )
  {
    v4 = *(a1 - 169);
    v5 = v4;
    v6 = *(a1 - 64);
    v7 = *(a1 - 168);
    v8 = v6 >> 3;
    if ( v4 <= v7 )
      v5 = v7;
    if ( v5 >= *(a1 - 170) )
    {
      v4 = *(a1 - 170);
    }
    else if ( v4 <= v7 )
    {
      v4 = v7;
    }
    return McTemplateK0pqqqqqqqq_EtwWriteTransfer(
             (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
             (__int64)&TCP_BBR2,
             (__int64)&MICROSOFT_TCPIP_PROVIDER,
             a1 - 242,
             (1000 * v4 * (unsigned __int64)*(a1 - 198)) >> 24,
             *(a1 - 190),
             *(a1 - 182) & 7,
             (*(a1 - 182) >> 23) & 7,
             *(a1 - 193),
             *(a1 - 116),
             *(_DWORD *)(a2 + 4) - *(_DWORD *)a2,
             v8);
  }
  return result;
}
