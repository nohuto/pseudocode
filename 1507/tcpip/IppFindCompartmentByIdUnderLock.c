/*
 * XREFs of IppFindCompartmentByIdUnderLock @ 0x1C008A16C
 * Callers:
 *     IppFindOrCreateCompartmentById @ 0x1C008A01C (IppFindOrCreateCompartmentById.c)
 *     Ipv4GetAllPathParameters @ 0x1C00AC5D0 (Ipv4GetAllPathParameters.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppFindCompartmentByIdUnderLock(__int64 a1, int a2)
{
  _QWORD **v2; // r8
  _QWORD *i; // rcx
  volatile signed __int32 *result; // rax

  v2 = (_QWORD **)(*(_QWORD *)(a1 + 8) + 16LL * (a2 & (unsigned int)(*(_DWORD *)(a1 + 4) - 1)));
  for ( i = *v2; i != v2; i = (_QWORD *)*i )
  {
    result = (volatile signed __int32 *)(i - 3);
    if ( *((_DWORD *)i - 6) == a2 )
    {
      _InterlockedIncrement(result + 4);
      return result;
    }
  }
  return 0LL;
}
