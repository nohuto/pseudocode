/*
 * XREFs of IpGetAllLocalUnicastAddressParameters @ 0x1400890C0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     IppFillUnicastAddressRw @ 0x140088AA0 (IppFillUnicastAddressRw.c)
 *     IppGetAllLocalAddressParameters @ 0x14008917C (IppGetAllLocalAddressParameters.c)
 *     IppFillUnicastAddressRod @ 0x14008B0E0 (IppFillUnicastAddressRod.c)
 */

__int64 __fastcall IpGetAllLocalUnicastAddressParameters(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  _OWORD *v4; // rcx
  __int128 v5; // xmm0
  _QWORD *v6; // rcx
  _OWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = 0LL;
  result = IppGetAllLocalAddressParameters(a1, 1LL, &v8);
  if ( (int)result >= 0 )
  {
    v3 = v8;
    if ( *(_QWORD *)(a1 + 40) )
    {
      memset(v7, 0, 28);
      IppFillUnicastAddressRw(v8, (__int64)v7);
      v4 = *(_OWORD **)(a1 + 40);
      v5 = *(_OWORD *)((char *)v7 + 12);
      *v4 = v7[0];
      *(_OWORD *)((char *)v4 + 12) = v5;
    }
    if ( *(_QWORD *)(a1 + 56) )
    {
      v8 = 0LL;
      IppFillUnicastAddressRod(v3, &v8);
      **(_QWORD **)(a1 + 56) = v8;
    }
    v6 = *(_QWORD **)(a1 + 72);
    if ( v6 )
      *v6 = *(_QWORD *)(v3 + 64);
    IppDereferenceLocalAddress(v3);
    return 0LL;
  }
  return result;
}
