/*
 * XREFs of RawActivateEndpoint
 * Callers:
 *     RawCreateAndActivateEndpointCreateRequestComplete
 *     RawTlProviderMessage
 * Callees:
 *     memset
 *     RawActivateEndpointBindRequestComplete
 *     RawBindEndpoint
 */

__int64 __fastcall RawActivateEndpoint(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, __int64 a5, __int64 a6)
{
  _QWORD *Pool2; // rbx
  __int64 v11; // rbp
  unsigned int v12; // edi
  unsigned int v13; // eax
  _BYTE P[136]; // [rsp+20h] [rbp-88h] BYREF

  memset(P, 0, 0x50uLL);
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
  {
    Pool2 = P;
    v11 = -1LL;
  }
  else
  {
    v11 = 0LL;
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x50uLL, 'WEaR');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
  }
  Pool2[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  Pool2[4] = a5;
  Pool2[3] = a3;
  v12 = 259;
  Pool2[5] = a6;
  Pool2[2] = a2;
  if ( (*(_DWORD *)(a1 + 24) & 1) != 0 )
  {
    v13 = 0;
  }
  else if ( a4 )
  {
    v13 = RawBindEndpoint(a1, (__int64)RawActivateEndpointBindRequestComplete, (__int64)Pool2, a4);
    if ( v13 == 259 )
    {
      return v12;
    }
  }
  else
  {
    v13 = -1073741811;
  }
  RawActivateEndpointBindRequestComplete(Pool2, v13, v11);
  return v12;
}
