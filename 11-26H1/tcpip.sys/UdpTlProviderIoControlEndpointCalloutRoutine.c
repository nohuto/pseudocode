/*
 * XREFs of UdpTlProviderIoControlEndpointCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     UdpGetSockOptEndpoint
 *     UdpIoControlEndpoint
 *     UdpSetSockOptEndpoint
 */

void __fastcall UdpTlProviderIoControlEndpointCalloutRoutine(_QWORD *Parameter)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // eax
  __int64 v5; // rdx
  int v6; // eax
  __int64 v7; // rdx

  v2 = Parameter[1];
  v3 = *(_DWORD *)(v2 + 16);
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v6 = v4 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          *(_QWORD *)(v2 + 72) = 0LL;
          v7 = Parameter[1];
          *((_DWORD *)Parameter + 4) = UdpSetSockOptEndpoint(
                                         (PKSPIN_LOCK)*Parameter,
                                         *(_KSPIN_LOCK_QUEUE **)v7,
                                         *(KSPIN_LOCK **)(v7 + 8),
                                         65532,
                                         *(_DWORD *)(v7 + 24),
                                         *(__int16 **)(v7 + 32),
                                         *(KSPIN_LOCK **)(v7 + 40),
                                         *(signed __int64 **)(v7 + 48),
                                         *(_QWORD *)(v7 + 56),
                                         (size_t *)(v7 + 72));
        }
        else
        {
          *((_DWORD *)Parameter + 4) = -1073741637;
        }
      }
      else
      {
        *((_DWORD *)Parameter + 4) = UdpGetSockOptEndpoint(
                                       *Parameter,
                                       *(_DWORD *)(v2 + 20),
                                       *(_DWORD *)(v2 + 24),
                                       *(bool **)(v2 + 48),
                                       *(_QWORD *)(v2 + 56),
                                       (_QWORD *)(v2 + 72));
      }
    }
    else
    {
      *(_QWORD *)(v2 + 72) = 0LL;
      v5 = Parameter[1];
      *((_DWORD *)Parameter + 4) = UdpSetSockOptEndpoint(
                                     (PKSPIN_LOCK)*Parameter,
                                     *(_KSPIN_LOCK_QUEUE **)v5,
                                     *(KSPIN_LOCK **)(v5 + 8),
                                     *(_DWORD *)(v5 + 20),
                                     *(_DWORD *)(v5 + 24),
                                     *(__int16 **)(v5 + 32),
                                     *(KSPIN_LOCK **)(v5 + 40),
                                     0LL,
                                     0LL,
                                     0LL);
    }
  }
  else
  {
    *((_DWORD *)Parameter + 4) = UdpIoControlEndpoint((PKSPIN_LOCK)*Parameter, v2);
  }
}
