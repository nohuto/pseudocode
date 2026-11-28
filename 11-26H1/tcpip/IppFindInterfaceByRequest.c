/*
 * XREFs of IppFindInterfaceByRequest @ 0x140006310
 * Callers:
 *     IpNlpReferenceInterface @ 0x140004650 (IpNlpReferenceInterface.c)
 *     IpNlpGetPktMonContext @ 0x140004F50 (IpNlpGetPktMonContext.c)
 *     InetQueryInterfacePropertyAf @ 0x140004F78 (InetQueryInterfacePropertyAf.c)
 *     IpNlpQueryInterfaceProperty @ 0x140005040 (IpNlpQueryInterfaceProperty.c)
 *     InetGetPktMonContext @ 0x14000555C (InetGetPktMonContext.c)
 *     TcpComputeMssOption @ 0x14003BE20 (TcpComputeMssOption.c)
 *     TcpOptionsForSynSend @ 0x14003BFE0 (TcpOptionsForSynSend.c)
 *     OlmTcpRscGetAllStats @ 0x1400A72A0 (OlmTcpRscGetAllStats.c)
 *     IpNlpQueryInterface @ 0x1400FEC70 (IpNlpQueryInterface.c)
 *     IpNlpSetInterfaceProperty @ 0x140126BB0 (IpNlpSetInterfaceProperty.c)
 * Callees:
 *     IppFindInterfaceByIndex @ 0x140020900 (IppFindInterfaceByIndex.c)
 *     IppGetCompartment @ 0x1400B5B30 (IppGetCompartment.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 */

__int64 __fastcall IppFindInterfaceByRequest(__int64 a1)
{
  __int64 result; // rax
  void *v3; // rdi
  __int64 InterfaceByIndex; // rbx

  result = *(_QWORD *)(a1 + 24);
  if ( result )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(result + 152)) <= 1 )
      __fastfail(0xEu);
  }
  else
  {
    result = IppGetCompartment(**(_QWORD **)a1, a1 + 8);
    v3 = (void *)result;
    if ( result )
    {
      InterfaceByIndex = IppFindInterfaceByIndex(result, *(unsigned int *)(a1 + 32));
      IppDereferenceCompartment(v3);
      return InterfaceByIndex;
    }
  }
  return result;
}
