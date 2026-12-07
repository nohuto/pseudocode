/*
 * XREFs of SymCryptFdefIntAllocate
 * Callers:
 *     SymCryptIntAllocate
 * Callees:
 *     SymCryptCallbackAlloc
 *     SymCryptIntCreate
 */

_DWORD *__fastcall SymCryptFdefIntAllocate(int a1)
{
  __int64 v2; // rdi
  _DWORD *v3; // rcx
  _DWORD *result; // rax

  if ( (unsigned int)(a1 - 1) > 0x7FF )
  {
    return 0LL;
  }
  v2 = (a1 << 6) | 0x20u;
  v3 = (_DWORD *)SymCryptCallbackAlloc(v2);
  result = 0LL;
  if ( v3 )
  {
    return SymCryptIntCreate(v3, (unsigned int)v2, a1);
  }
  return result;
}
