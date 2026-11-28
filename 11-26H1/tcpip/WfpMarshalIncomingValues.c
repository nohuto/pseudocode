/*
 * XREFs of WfpMarshalIncomingValues @ 0x14007B400
 * Callers:
 *     TlShimMarshalStreamPacketLayerFields @ 0x140013B00 (TlShimMarshalStreamPacketLayerFields.c)
 *     AleInspectBindRequest @ 0x140062810 (AleInspectBindRequest.c)
 *     NlShimMarshalFwLayerFields @ 0x14007A230 (NlShimMarshalFwLayerFields.c)
 *     TlShimMarshalOutTransportFields @ 0x14007B110 (TlShimMarshalOutTransportFields.c)
 *     TlShimMarshalInTransportFields @ 0x14007B290 (TlShimMarshalInTransportFields.c)
 *     AleInspectAcceptRequest @ 0x1400A2608 (AleInspectAcceptRequest.c)
 *     AleInspectConnectRequest @ 0x1400A5EC0 (AleInspectConnectRequest.c)
 *     AleNotifyEndpointDeactivate @ 0x1400A92E4 (AleNotifyEndpointDeactivate.c)
 *     AleNotifyEndpointTeardown @ 0x1400EA520 (AleNotifyEndpointTeardown.c)
 *     WfpTlShimInspectOutboundNetworkConnection @ 0x1401254C0 (WfpTlShimInspectOutboundNetworkConnection.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpMarshalIncomingValues(__int16 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v8; // r8
  int v9; // ecx
  _BYTE *v10; // rdx
  __int64 v11; // rcx

  result = 0LL;
  while ( (unsigned int)result < a3 )
  {
    v8 = 16LL * (unsigned int)result;
    v9 = *(_DWORD *)(a2 + v8);
    switch ( v9 )
    {
      case 31:
        goto LABEL_10;
      case 34:
        *(_DWORD *)(a4 + 16LL * (unsigned int)result) = 2;
        *(_BYTE *)(a4 + v8 + 8) = *(_BYTE *)(a2 + v8 + 9);
        *(_BYTE *)(a4 + v8 + 9) = *(_BYTE *)(a2 + v8 + 8);
        goto LABEL_9;
      case 1:
LABEL_12:
        if ( *(_QWORD *)(a2 + v8 + 8) )
        {
LABEL_10:
          if ( a1 != 2 )
          {
            *(_DWORD *)(a4 + 16LL * (unsigned int)result) = 11;
            v11 = *(_QWORD *)(a2 + v8 + 8);
            goto LABEL_16;
          }
          v10 = *(_BYTE **)(a2 + v8 + 8);
          result = (unsigned int)(result + 1);
          *(_DWORD *)(a4 + v8) = 3;
          *(_BYTE *)(a4 + v8 + 8) = v10[3];
          *(_BYTE *)(a4 + v8 + 9) = v10[2];
          *(_BYTE *)(a4 + v8 + 10) = v10[1];
          *(_BYTE *)(a4 + v8 + 11) = *v10;
        }
        else
        {
          *(_DWORD *)(a4 + 16LL * (unsigned int)result) = 0;
          result = (unsigned int)(result + 1);
        }
        break;
      case 25:
        *(_DWORD *)(a4 + 16LL * (unsigned int)result) = 4;
        v11 = *(_QWORD *)(a2 + (v8 | 8));
LABEL_16:
        *(_QWORD *)(a4 + v8 + 8) = v11;
LABEL_9:
        result = (unsigned int)(result + 1);
        break;
      default:
        switch ( v9 )
        {
          case 0:
            goto LABEL_12;
          default:
            __fastfail(0x25u);
        }
        goto LABEL_12;
    }
  }
  return result;
}
