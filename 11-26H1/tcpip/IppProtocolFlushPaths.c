/*
 * XREFs of IppProtocolFlushPaths @ 0x14018C008
 * Callers:
 *     Ipv6ReloadRegistryConfig @ 0x14012E0BC (Ipv6ReloadRegistryConfig.c)
 *     IppUpdateGlobalRwParameters @ 0x140187F78 (IppUpdateGlobalRwParameters.c)
 * Callees:
 *     IppGetNextCompartment @ 0x140089E20 (IppGetNextCompartment.c)
 *     IppDereferenceCompartment @ 0x1400B7710 (IppDereferenceCompartment.c)
 *     IppFlushPaths @ 0x14018B910 (IppFlushPaths.c)
 */

_QWORD *__fastcall IppProtocolFlushPaths(__int64 a1, char a2)
{
  __int64 v3; // rsi
  int v4; // edx
  int v5; // ebx
  _QWORD *result; // rax
  void *v7; // rdi

  v3 = a1;
  v4 = 0;
  while ( 1 )
  {
    result = IppGetNextCompartment(a1, v4, 0LL);
    v7 = result;
    if ( !result )
      break;
    v5 = *(_DWORD *)result;
    IppFlushPaths((__int64)result, 0LL, 0LL, 0LL, a2);
    IppDereferenceCompartment(v7);
    v4 = v5;
    a1 = v3;
  }
  return result;
}
