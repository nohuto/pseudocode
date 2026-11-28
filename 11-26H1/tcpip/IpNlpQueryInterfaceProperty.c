/*
 * XREFs of IpNlpQueryInterfaceProperty @ 0x140005040
 * Callers:
 *     <none>
 * Callees:
 *     IppFindInterfaceByRequest @ 0x140006310 (IppFindInterfaceByRequest.c)
 *     IppQueryInterfaceProperty @ 0x140006378 (IppQueryInterfaceProperty.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 */

__int64 __fastcall IpNlpQueryInterfaceProperty(__int64 a1, __int64 a2)
{
  __int64 InterfaceByRequest; // rax
  void *v5; // rdi
  unsigned int InterfaceProperty; // ebx

  InterfaceByRequest = IppFindInterfaceByRequest(a1);
  v5 = (void *)InterfaceByRequest;
  if ( !InterfaceByRequest )
    return 3221226021LL;
  InterfaceProperty = IppQueryInterfaceProperty(
                        InterfaceByRequest,
                        *(_DWORD *)(a1 + 36),
                        *(_DWORD *)a2,
                        *(_DWORD *)(a2 + 4),
                        *(_QWORD *)(a2 + 8),
                        a2 + 16);
  IppDereferenceInterface(v5);
  return InterfaceProperty;
}
