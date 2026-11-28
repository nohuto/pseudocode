/*
 * XREFs of TcpTlEndpointIoControlEndpointCalloutRoutine @ 0x1C0032F80
 * Callers:
 *     <none>
 * Callees:
 *     TcpIoControlEndpoint @ 0x1C0033050 (TcpIoControlEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C003346C (TcpSetSockOptEndpoint.c)
 *     TcpGetSockOptEndpoint @ 0x1C0071DAC (TcpGetSockOptEndpoint.c)
 */

void __fastcall TcpTlEndpointIoControlEndpointCalloutRoutine(_QWORD *Parameter)
{
  __int64 v1; // rdx
  int v3; // ecx
  int SockOptEndpoint; // eax
  int v5; // ecx
  int v6; // ecx
  __int64 v7; // rdx

  v1 = Parameter[1];
  v3 = *(_DWORD *)(v1 + 16);
  if ( !v3 )
  {
    SockOptEndpoint = TcpIoControlEndpoint((PKSPIN_LOCK)*Parameter);
LABEL_3:
    *((_DWORD *)Parameter + 4) = SockOptEndpoint;
    return;
  }
  v5 = v3 - 1;
  if ( !v5 )
  {
    *(_QWORD *)(v1 + 72) = 0LL;
    SockOptEndpoint = TcpSetSockOptEndpoint(
                        (PKSPIN_LOCK)*Parameter,
                        *(_DWORD *)(Parameter[1] + 24LL),
                        *(_QWORD *)(Parameter[1] + 32LL),
                        *(_QWORD *)(Parameter[1] + 40LL),
                        0LL,
                        0LL,
                        0LL);
    goto LABEL_3;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    SockOptEndpoint = TcpGetSockOptEndpoint((PKSPIN_LOCK)*Parameter, *(_QWORD *)(v1 + 56), v1 + 72);
    goto LABEL_3;
  }
  if ( v6 == 1 )
  {
    *(_QWORD *)(v1 + 72) = 0LL;
    v7 = Parameter[1];
    SockOptEndpoint = TcpSetSockOptEndpoint(
                        (PKSPIN_LOCK)*Parameter,
                        *(_DWORD *)(v7 + 24),
                        *(_QWORD *)(v7 + 32),
                        *(_QWORD *)(v7 + 40),
                        *(_QWORD *)(v7 + 48),
                        *(_QWORD *)(v7 + 56),
                        v7 + 72);
    goto LABEL_3;
  }
  *((_DWORD *)Parameter + 4) = -1073741637;
}
