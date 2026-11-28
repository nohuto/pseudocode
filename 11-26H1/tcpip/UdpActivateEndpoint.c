/*
 * XREFs of UdpActivateEndpoint @ 0x1400F1350
 * Callers:
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x14016C720 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     UdpBindEndpoint @ 0x140061990 (UdpBindEndpoint.c)
 *     UdpActivateEndpointBindRequestComplete @ 0x1400F1470 (UdpActivateEndpointBindRequestComplete.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

__int64 __fastcall UdpActivateEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  _QWORD *Pool2; // rbx
  _BYTE P[136]; // [rsp+20h] [rbp-88h] BYREF

  memset(P, 0, 0x50uLL);
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
  {
    Pool2 = P;
  }
  else
  {
    Pool2 = (_QWORD *)ExAllocatePool2(64LL, 80LL, 1464165461LL);
    if ( !Pool2 )
      return 3221225495LL;
  }
  Pool2[1] = a1;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 16)) <= 1 )
    __fastfail(0xEu);
  Pool2[4] = a5;
  Pool2[5] = a6;
  Pool2[2] = a2;
  Pool2[3] = a3;
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0
    || !a4
    || (unsigned int)UdpBindEndpoint(a1, (__int64)UdpActivateEndpointBindRequestComplete, (__int64)Pool2, a4) != 259 )
  {
    UdpActivateEndpointBindRequestComplete(Pool2);
  }
  return 259LL;
}
