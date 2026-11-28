/*
 * XREFs of IpIpsProviderForwardPackets @ 0x1C0166470
 * Callers:
 *     <none>
 * Callees:
 *     IppReferenceAddressPrimitive @ 0x1C01564F8 (IppReferenceAddressPrimitive.c)
 *     IpIpsProviderDropPackets @ 0x1C0166210 (IpIpsProviderDropPackets.c)
 *     IppAllocateIpsPacketChain @ 0x1C0166C9C (IppAllocateIpsPacketChain.c)
 *     IppInjectIpsPackets @ 0x1C0167380 (IppInjectIpsPackets.c)
 */

char __fastcall IpIpsProviderForwardPackets(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v5; // di
  char result; // al
  __int64 IpsPacketChain; // rax
  __int64 v11; // r10
  __int64 v12; // rdx
  int v13; // [rsp+20h] [rbp-18h]

  v5 = a4;
  if ( *(_DWORD *)a2 == 1767067721 )
  {
    v13 = a4;
    LOBYTE(a4) = 1;
    return IppInjectIpsPackets(a1, a2, a3, a4, v13, a5);
  }
  else
  {
    IpsPacketChain = IppAllocateIpsPacketChain(a2);
    v11 = IpsPacketChain;
    if ( IpsPacketChain )
    {
      *(_BYTE *)IpsPacketChain = 0;
      *(_QWORD *)(IpsPacketChain + 8) = *(_QWORD *)(a3 + 8);
      *(_QWORD *)(IpsPacketChain + 16) = *(_QWORD *)(a3 + 16);
      *(_QWORD *)(IpsPacketChain + 24) = a1;
      *(_QWORD *)(IpsPacketChain + 32) = a5;
      *(_BYTE *)(IpsPacketChain + 40) = 0;
      if ( a5 && (v5 & 4) == 0 )
      {
        if ( *(_DWORD *)a5 == 1634496585 )
        {
          IppReferenceAddressPrimitive(a5);
        }
        else if ( *(_DWORD *)a5 == 1701736521 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(a5 + 4));
        }
      }
      v12 = *(_QWORD *)(a2 + 24) + 48LL * *(unsigned __int8 *)(a2 + 32);
      *(_BYTE *)(v11 + 40) ^= (*(_BYTE *)(v11 + 40) ^ (*(_BYTE *)(v12 + 40) | v5)) & 1;
      result = *(_BYTE *)(v12 + 40) & 2;
      *(_BYTE *)(v11 + 40) = result | *(_BYTE *)(v11 + 40) & 0xF9;
    }
    else
    {
      return IpIpsProviderDropPackets(a1, a2, a3);
    }
  }
  return result;
}
