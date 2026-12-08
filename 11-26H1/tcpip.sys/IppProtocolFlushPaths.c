/*
 * XREFs of IppProtocolFlushPaths
 * Callers:
 *     IppUpdateGlobalRwParameters
 *     Ipv6ReloadRegistryConfig
 * Callees:
 *     IppDereferenceCompartment
 *     IppFlushPaths
 *     IppGetNextCompartment
 */

_QWORD *__fastcall IppProtocolFlushPaths(__int64 a1, char a2)
{
  __int64 v3; // rsi
  int v4; // edx
  int v5; // ebx
  _QWORD *result; // rax
  _QWORD *v7; // rdi

  v3 = a1;
  v4 = 0;
  while ( 1 )
  {
    result = IppGetNextCompartment(a1, v4, 0LL);
    v7 = result;
    if ( !result )
    {
      break;
    }
    v5 = *(_DWORD *)result;
    IppFlushPaths((__int64)result, 0LL, 0LL, 0LL, a2);
    IppDereferenceCompartment(v7);
    v4 = v5;
    a1 = v3;
  }
  return result;
}
