/*
 * XREFs of WfpMarshalIncomingValues @ 0x1C013BF84
 * Callers:
 *     AleNotifyEndpointDeactivate @ 0x1C0040F10 (AleNotifyEndpointDeactivate.c)
 *     AleNotifyEndpointTeardown @ 0x1C005A1E8 (AleNotifyEndpointTeardown.c)
 *     AleInspectBindRequest @ 0x1C006EC00 (AleInspectBindRequest.c)
 *     AleInspectConnectRequest @ 0x1C006ECB0 (AleInspectConnectRequest.c)
 *     TlShimMarshalInTransportFields @ 0x1C013B50C (TlShimMarshalInTransportFields.c)
 *     TlShimMarshalOutTransportFields @ 0x1C013B64C (TlShimMarshalOutTransportFields.c)
 *     TlShimMarshalStreamPacketLayerFields @ 0x1C013B7A0 (TlShimMarshalStreamPacketLayerFields.c)
 *     NlShimMarshalFwLayerFields @ 0x1C013F7F8 (NlShimMarshalFwLayerFields.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpMarshalIncomingValues(__int16 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  _QWORD *v4; // r10
  __int64 v6; // rbx
  unsigned int v7; // r11d
  __int64 v8; // r9
  __int64 v9; // rax
  _BYTE *v10; // rcx

  if ( a3 )
  {
    v4 = (_QWORD *)(a2 + 8);
    v6 = a2 - a4;
    v7 = 0;
    v8 = a4 - a2;
    while ( 2 )
    {
      LOBYTE(v9) = byte_1C013C158[*((int *)v4 - 2)];
      switch ( (char)v9 )
      {
        case 0:
          if ( !*v4 )
            goto LABEL_6;
          goto LABEL_10;
        case 1:
          goto LABEL_13;
        case 2:
          goto LABEL_16;
        case 3:
          if ( !*v4 )
            goto LABEL_6;
LABEL_16:
          *(_DWORD *)((char *)v4 + v8 - 8) = 2;
          *((_BYTE *)v4 + v8) = *((_BYTE *)v4 + v8 + v6 + 1);
          LOBYTE(v9) = *(_BYTE *)v4;
          *((_BYTE *)v4 + v8 + 1) = *(_BYTE *)v4;
          goto LABEL_26;
        case 4:
          *(_DWORD *)((char *)v4 + v8 - 8) = 2;
          LOWORD(v9) = *(_WORD *)v4;
          *(_WORD *)((char *)v4 + v8) = *(_WORD *)v4;
          goto LABEL_26;
        case 5:
          if ( !*v4 )
            goto LABEL_6;
LABEL_13:
          *(_DWORD *)((char *)v4 + v8 - 8) = 1;
          LOBYTE(v9) = *(_BYTE *)v4;
          *((_BYTE *)v4 + v8) = *(_BYTE *)v4;
          goto LABEL_26;
        case 6:
          if ( *v4 )
            goto LABEL_20;
          goto LABEL_6;
        case 7:
          if ( !*v4 )
            goto LABEL_6;
          goto LABEL_4;
        case 8:
          *(_DWORD *)((char *)v4 + v8 - 8) = 0;
          *(_DWORD *)((char *)v4 + v8) = 0;
          goto LABEL_26;
        case 9:
LABEL_4:
          *(_DWORD *)((char *)v4 + v8 - 8) = 3;
          LODWORD(v9) = *(_DWORD *)v4;
          *(_DWORD *)((char *)v4 + v8) = *(_DWORD *)v4;
          goto LABEL_26;
        case 10:
LABEL_10:
          if ( a1 == 2 )
          {
            v10 = (_BYTE *)*v4;
            *(_DWORD *)((char *)v4 + v8 - 8) = 3;
            *((_BYTE *)v4 + v8) = v10[3];
            *((_BYTE *)v4 + v8 + 1) = v10[2];
            *((_BYTE *)v4 + v8 + 2) = v10[1];
            LOBYTE(v9) = *v10;
            *((_BYTE *)v4 + v8 + 3) = *v10;
          }
          else
          {
            *(_DWORD *)((char *)v4 + v8 - 8) = 11;
LABEL_25:
            v9 = *v4;
            *(_QWORD *)((char *)v4 + v8) = *v4;
          }
LABEL_26:
          ++v7;
          v4 += 2;
          if ( v7 >= a3 )
            return v9;
          continue;
        case 11:
LABEL_20:
          *(_DWORD *)((char *)v4 + v8 - 8) = 4;
          goto LABEL_25;
        case 12:
          if ( *v4 )
            goto LABEL_24;
LABEL_6:
          *(_DWORD *)((char *)v4 + v8 - 8) = 0;
          goto LABEL_26;
        case 13:
          *(_DWORD *)((char *)v4 + v8 - 8) = 16;
          goto LABEL_25;
        case 14:
          *(_DWORD *)((char *)v4 + v8 - 8) = 13;
          goto LABEL_25;
        case 15:
LABEL_24:
          *(_DWORD *)((char *)v4 + v8 - 8) = 12;
          goto LABEL_25;
      }
    }
  }
  return v9;
}
