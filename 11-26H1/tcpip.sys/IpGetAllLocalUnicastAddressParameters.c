/*
 * XREFs of IpGetAllLocalUnicastAddressParameters
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppFillUnicastAddressRod
 *     IppFillUnicastAddressRw
 *     IppGetAllLocalAddressParameters
 */

__int64 __fastcall IpGetAllLocalUnicastAddressParameters(__int64 a1)
{
  __int64 result; // rax
  PVOID *v3; // rdi
  _OWORD *v4; // rcx
  __int128 v5; // xmm0
  _QWORD *v6; // rcx
  _OWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  PVOID *v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = 0LL;
  result = IppGetAllLocalAddressParameters(a1, 1, &v8);
  if ( (int)result >= 0 )
  {
    v3 = v8;
    if ( *(_QWORD *)(a1 + 40) )
    {
      memset(v7, 0, 28);
      IppFillUnicastAddressRw((__int64)v8, (__int64)v7);
      v4 = *(_OWORD **)(a1 + 40);
      v5 = *(_OWORD *)((char *)v7 + 12);
      *v4 = v7[0];
      *(_OWORD *)((char *)v4 + 12) = v5;
    }
    if ( *(_QWORD *)(a1 + 56) )
    {
      v8 = 0LL;
      IppFillUnicastAddressRod((__int64)v3, (__int64)&v8);
      **(_QWORD **)(a1 + 56) = v8;
    }
    v6 = *(_QWORD **)(a1 + 72);
    if ( v6 )
    {
      *v6 = v3[8];
    }
    IppDereferenceLocalAddress((__int64)v3);
    return 0LL;
  }
  return result;
}
