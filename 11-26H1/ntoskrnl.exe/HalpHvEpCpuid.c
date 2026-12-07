/*
 * XREFs of HalpHvEpCpuid
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

_DWORD *__fastcall HalpHvEpCpuid(__int64 a1, unsigned int a2, _DWORD *a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  _DWORD *result; // rax

  if ( (a1 & 0x100000000LL) != 0 )
  {
    _RAX = a2;
    __asm { cpuid }
    *a3 = _RAX;
    *a4 = _RBX;
    *a5 = _RCX;
    result = a6;
    *a6 = _RDX;
  }
  else
  {
    result = (_DWORD *)qword_140FBC308;
    if ( !qword_140FBC308
      || (LODWORD(a1) = a1 & 0x7FFFFFFF, result = (_DWORD *)guard_dispatch_icall_no_overrides(a1), (int)result < 0) )
    {
      *a3 = 0;
      *a4 = 0;
      *a5 = 0;
      *a6 = 0;
    }
  }
  return result;
}
