/*
 * XREFs of IppUpdateAddressTypeUnderLock @ 0x1C015D498
 * Callers:
 *     IppSendDirect @ 0x1C0039C04 (IppSendDirect.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C015EFE0 (IppSetAllNeighborParametersHelper.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C005C15C (IppDereferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1C008B4D0 (IppFindAddressOnInterfaceUnderLock.c)
 */

__int64 __fastcall IppUpdateAddressTypeUnderLock(PRTL_AVL_TABLE *a1, char *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 AddressOnInterfaceUnderLock; // rax

  v3 = a3;
  if ( (int *)(*a1)[1].BalancedRoot.RightChild == &Ipv4Global && a3 == 1 )
  {
    AddressOnInterfaceUnderLock = IppFindAddressOnInterfaceUnderLock(a1, a2);
    if ( AddressOnInterfaceUnderLock )
    {
      v3 = *(_DWORD *)(AddressOnInterfaceUnderLock + 24);
      IppDereferenceLocalAddress(AddressOnInterfaceUnderLock);
    }
  }
  return v3;
}
