/*
 * XREFs of IpNlpReferenceInterface
 * Callers:
 *     InetFindAndReferenceNlInterfaceAf
 *     InetReferenceNlInterfaceAf
 * Callees:
 *     IppDereferenceInterface
 *     IppFindInterfaceByRequest
 *     RoReferenceEx
 */

__int64 __fastcall IpNlpReferenceInterface(_QWORD *a1)
{
  _QWORD *v1; // rdi
  volatile signed __int32 *v3; // rcx
  void *v5; // r8

  v1 = (_QWORD *)*a1;
  if ( IppFindInterfaceByRequest((__int64)a1) )
  {
    v3 = (volatile signed __int32 *)(*v1 + 556LL + 72LL * *(unsigned __int16 *)(v1[5] + 4LL));
    if ( a1[3] )
    {
      _InterlockedAdd(v3, 2u);
      return 0LL;
    }
    if ( RoReferenceEx(v3) )
    {
      a1[3] = v5;
      return 0LL;
    }
    IppDereferenceInterface(v5);
  }
  return 3221226021LL;
}
