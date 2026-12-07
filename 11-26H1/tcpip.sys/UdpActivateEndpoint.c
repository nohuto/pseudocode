/*
 * XREFs of UdpActivateEndpoint
 * Callers:
 *     UdpCreateAndActivateEndpointCreateRequestComplete
 * Callees:
 *     memset
 *     UdpActivateEndpointBindRequestComplete
 *     UdpBindEndpoint
 */

__int64 __fastcall UdpActivateEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  _QWORD *Pool2; // rbx
  __int64 v11; // rsi
  unsigned int v12; // eax
  _BYTE P[136]; // [rsp+20h] [rbp-88h] BYREF

  memset(P, 0, 0x50uLL);
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
  {
    Pool2 = P;
    v11 = -1LL;
    goto LABEL_3;
  }
  v11 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEdU');
  if ( Pool2 )
  {
LABEL_3:
    Pool2[1] = a1;
    if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 16)) <= 1 )
    {
      __fastfail(0xEu);
    }
    Pool2[4] = a5;
    Pool2[5] = a6;
    Pool2[2] = a2;
    Pool2[3] = a3;
    if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
    {
      v12 = 0;
    }
    else if ( a4 )
    {
      v12 = UdpBindEndpoint(a1, (__int64)UdpActivateEndpointBindRequestComplete, (__int64)Pool2, a4);
      if ( v12 == 259 )
      {
        return 259LL;
      }
    }
    else
    {
      v12 = -1073741811;
    }
    UdpActivateEndpointBindRequestComplete(Pool2, v12, v11);
    return 259LL;
  }
  return 3221225495LL;
}
