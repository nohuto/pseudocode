/*
 * XREFs of IppGetInterfaceIndexFromSocketOption @ 0x1C00A294C
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0049900 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppCanonicalizeScopeId @ 0x1C005430C (IppCanonicalizeScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppFindAddressInScope @ 0x1C0081858 (IppFindAddressInScope.c)
 */

__int64 __fastcall IppGetInterfaceIndexFromSocketOption(__int64 a1, unsigned int *a2, _DWORD *a3)
{
  __int64 AddressInScope; // rax
  unsigned int v8; // eax
  int v9; // [rsp+38h] [rbp+10h] BYREF

  if ( !*(_BYTE *)a2 )
  {
    *a3 = _byteswap_ulong(*a2);
    return 0LL;
  }
  v9 = 0;
  IppCanonicalizeScopeId((int *)a1, (const IN6_ADDR *)a2, &v9);
  AddressInScope = IppFindAddressInScope();
  if ( AddressInScope )
  {
    *a3 = *(_DWORD *)(*(_QWORD *)(AddressInScope + 8) + 8LL);
    IppDereferenceLocalAddress(AddressInScope);
    return 0LL;
  }
  if ( *(int **)(a1 + 120) == &Ipv4Global && *(_BYTE *)a2 == 127 )
  {
    v8 = *a2;
    if ( *a2 != in4addr_loopback
      && v8 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast1
      && v8 != `IppIsEphemeralAddressCandidate'::`2'::LoopbackBroadcast2 )
    {
      *a3 = *(_DWORD *)(a1 + 12);
      return 0LL;
    }
  }
  return 3221225793LL;
}
