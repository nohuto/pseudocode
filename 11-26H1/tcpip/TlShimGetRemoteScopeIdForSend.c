/*
 * XREFs of TlShimGetRemoteScopeIdForSend @ 0x140035650
 * Callers:
 *     AleInspectTcpDatagram @ 0x1400125C4 (AleInspectTcpDatagram.c)
 *     TlShimSetStreamPacketLayerMetadata @ 0x140034220 (TlShimSetStreamPacketLayerMetadata.c)
 *     TlShimSetDirectClassifyMetadata @ 0x1400FD99C (TlShimSetDirectClassifyMetadata.c)
 * Callees:
 *     Ipv6AddressScope @ 0x140035A70 (Ipv6AddressScope.c)
 */

__int64 __fastcall TlShimGetRemoteScopeIdForSend(__int16 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int v3; // ebx
  _WORD *v4; // rdi
  int v5; // eax
  int v6; // ecx
  bool v7; // zf
  int v9; // eax

  v2 = *(_QWORD *)(a2 + 56);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 8);
    if ( !v3 )
      return v3;
    v4 = *(_WORD **)(a2 + 8);
    if ( a1 == 23 )
    {
      v9 = Ipv6AddressScope(*(_QWORD *)(a2 + 8));
      if ( !*v4 && !v4[1] && !v4[2] && !v4[3] && !v4[4] && !v4[5] && !v4[6] && v4[7] == 256 || v9 == 14 )
        v3 = 0;
      v7 = v3 >> 28 == v9;
      goto LABEL_12;
    }
    v5 = *(_DWORD *)v4;
    if ( *(_DWORD *)v4 != -1 )
    {
      if ( (v5 & 0xF0) == 0xE0 )
      {
        if ( (v5 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v5 == 0xFFEF )
          {
            v6 = 4;
          }
          else
          {
            if ( (_BYTE)v5 != 0xEF )
            {
LABEL_8:
              v6 = 14;
              goto LABEL_9;
            }
            v6 = 5;
          }
LABEL_9:
          if ( v6 == 14 || (_BYTE)v5 == 127 )
            v3 = 0;
          v7 = v3 >> 28 == v6;
LABEL_12:
          if ( v7 )
            v3 &= 0xFFFFFFFu;
          return v3;
        }
      }
      else if ( (_BYTE)v5 != 127 && (_WORD)v5 != 0xFEA9 )
      {
        goto LABEL_8;
      }
    }
    v6 = 2;
    goto LABEL_9;
  }
  return *(unsigned int *)(a2 + 64);
}
