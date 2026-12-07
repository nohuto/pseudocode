/*
 * XREFs of IppFindInterfaceByRequest
 * Callers:
 *     InetGetPktMonContext
 *     InetQueryInterfacePropertyAf
 *     IpNlpGetPktMonContext
 *     IpNlpQueryInterface
 *     IpNlpQueryInterfaceProperty
 *     IpNlpReferenceInterface
 *     IpNlpSetInterfaceProperty
 *     OlmTcpRscGetAllStats
 *     TcpComputeMssOption
 *     TcpOptionsForSynSend
 * Callees:
 *     IppDereferenceCompartment
 *     IppFindInterfaceByIndex
 *     IppGetCompartment
 */

volatile signed __int64 *__fastcall IppFindInterfaceByRequest(__int64 a1)
{
  volatile signed __int64 *result; // rax
  volatile signed __int64 *v3; // rdi
  _QWORD *InterfaceByIndex; // rbx

  result = *(volatile signed __int64 **)(a1 + 24);
  if ( result )
  {
    if ( _InterlockedIncrement64(result + 19) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  else
  {
    result = IppGetCompartment(**(_QWORD **)a1, a1 + 8);
    v3 = result;
    if ( result )
    {
      InterfaceByIndex = IppFindInterfaceByIndex((__int64)result, *(_DWORD *)(a1 + 32));
      IppDereferenceCompartment((PVOID)v3);
      return InterfaceByIndex;
    }
  }
  return result;
}
