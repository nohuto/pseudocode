/*
 * XREFs of IppFindInterfaceByRequest @ 0x1C007FA94
 * Callers:
 *     IpNlpQueryInterface @ 0x1C0068FC0 (IpNlpQueryInterface.c)
 *     IpNlpSetInterfaceProperty @ 0x1C007F820 (IpNlpSetInterfaceProperty.c)
 *     IpNlpReferenceInterface @ 0x1C007F8E0 (IpNlpReferenceInterface.c)
 *     IpNlpQueryInterfaceProperty @ 0x1C007F940 (IpNlpQueryInterfaceProperty.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C003D954 (IppDereferenceCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C00566B0 (IppFindInterfaceByIndex.c)
 *     IppGetCompartment @ 0x1C00A70B0 (IppGetCompartment.c)
 */

__int64 __fastcall IppFindInterfaceByRequest(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rdi
  __int64 InterfaceByIndex; // rbx

  result = *(_QWORD *)(a1 + 24);
  if ( result )
  {
    _InterlockedIncrement((volatile signed __int32 *)(result + 144));
  }
  else
  {
    result = IppGetCompartment(**(_QWORD **)a1, a1 + 8);
    v3 = result;
    if ( result )
    {
      InterfaceByIndex = IppFindInterfaceByIndex(result, *(_DWORD *)(a1 + 32));
      IppDereferenceCompartment(v3);
      return InterfaceByIndex;
    }
  }
  return result;
}
