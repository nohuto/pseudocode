/*
 * XREFs of UdpActivateEndpoint @ 0x1C0131D30
 * Callers:
 *     UdpCreateAndActivateEndpointCreateRequestComplete @ 0x1C0132510 (UdpCreateAndActivateEndpointCreateRequestComplete.c)
 * Callees:
 *     UdpActivateEndpointBindRequestComplete @ 0x1C0092920 (UdpActivateEndpointBindRequestComplete.c)
 *     UdpBindEndpoint @ 0x1C00A1590 (UdpBindEndpoint.c)
 */

__int64 __fastcall UdpActivateEndpoint(__int64 a1, __int64 a2, __int64 a3, __int128 *a4, __int64 a5, __int64 a6)
{
  unsigned int v6; // ebx
  __int64 *v11; // rdi
  __int64 v12; // r14
  unsigned int v13; // esi
  __int64 v15; // [rsp+20h] [rbp-78h] BYREF

  v6 = 0;
  if ( (*(_DWORD *)(a1 + 20) & 1) != 0 )
  {
    v11 = &v15;
    v12 = -1LL;
  }
  else
  {
    v11 = (__int64 *)FsbAllocate(UdpEndpointWorkQueueContextPool);
    v12 = 0LL;
    if ( !v11 )
      return (unsigned int)-1073741801;
  }
  v11[1] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  v11[4] = a5;
  v11[3] = a3;
  v13 = 259;
  v11[5] = a6;
  v11[2] = a2;
  if ( (*(_DWORD *)(a1 + 20) & 1) != 0 )
  {
LABEL_9:
    UdpActivateEndpointBindRequestComplete((__int64)v11, v6, v12);
    return v13;
  }
  if ( !a4 )
  {
    v6 = -1073741811;
    goto LABEL_9;
  }
  v6 = UdpBindEndpoint(a1, (__int64)UdpActivateEndpointBindRequestComplete, (__int64)v11, a4);
  if ( v6 != 259 )
    goto LABEL_9;
  return v13;
}
