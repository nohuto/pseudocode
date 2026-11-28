/*
 * XREFs of IppCleanupRouteListInLookupContext @ 0x1400828F0
 * Callers:
 *     IppFreeRouteLookupContext @ 0x140082C70 (IppFreeRouteLookupContext.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140038CC0 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x140059160 (IppDereferenceRoute.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

char __fastcall IppCleanupRouteListInLookupContext(__int64 a1)
{
  _QWORD **v2; // rdi
  _QWORD *v3; // rsi
  void *v4; // rcx
  char result; // al
  _QWORD *v6; // rax
  volatile signed __int64 *v7; // rcx
  volatile signed __int64 *v8; // rcx

  v2 = (_QWORD **)(a1 + 24);
  while ( 1 )
  {
    v3 = *v2;
    if ( *v2 == v2 )
      break;
    if ( (_QWORD **)v3[1] != v2 || (v6 = (_QWORD *)*v3, *(_QWORD **)(*v3 + 8LL) != v3) )
      __fastfail(3u);
    *v2 = v6;
    v6[1] = v2;
    v7 = (volatile signed __int64 *)v3[2];
    if ( v7 )
      IppDereferenceRoute(v7);
    v8 = (volatile signed __int64 *)v3[3];
    if ( *(_DWORD *)v8 == 1634496585 )
    {
      IppDereferenceLocalAddress((__int64)v8);
    }
    else if ( *(_DWORD *)v8 == 1701736521 )
    {
      IppDereferenceNeighbor(v8);
    }
    if ( (v3[5] & 1) != 0 )
      ExFreePoolWithTag(v3, 0);
    else
      memset(v3, 0, 0x78uLL);
  }
  *(_DWORD *)(a1 + 40) = 0;
  *(_QWORD *)(a1 + 32) = v2;
  *v2 = v2;
  v4 = *(void **)(a1 + 8);
  if ( v4 )
  {
    IppDereferenceInterface(v4);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  result = *(_BYTE *)(a1 + 20) & 0xF3 | 4;
  *(_BYTE *)(a1 + 20) = result;
  return result;
}
