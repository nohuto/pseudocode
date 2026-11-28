/*
 * XREFs of IpNlpReferenceInterface @ 0x140004650
 * Callers:
 *     InetReferenceNlInterfaceAf @ 0x140003A0C (InetReferenceNlInterfaceAf.c)
 *     InetFindAndReferenceNlInterfaceAf @ 0x1401C33B8 (InetFindAndReferenceNlInterfaceAf.c)
 * Callees:
 *     IppFindInterfaceByRequest @ 0x140006310 (IppFindInterfaceByRequest.c)
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 */

__int64 __fastcall IpNlpReferenceInterface(__int64 a1)
{
  _QWORD *v1; // rdi
  volatile signed __int32 *v3; // rcx
  void *v5; // r8

  v1 = *(_QWORD **)a1;
  if ( IppFindInterfaceByRequest() )
  {
    v3 = (volatile signed __int32 *)(*v1 + 556LL + 72LL * *(unsigned __int16 *)(v1[5] + 4LL));
    if ( *(_QWORD *)(a1 + 24) )
    {
      _InterlockedAdd(v3, 2u);
      return 0LL;
    }
    if ( (unsigned __int8)RoReferenceEx(v3) )
    {
      *(_QWORD *)(a1 + 24) = v5;
      return 0LL;
    }
    IppDereferenceInterface(v5);
  }
  return 3221226021LL;
}
