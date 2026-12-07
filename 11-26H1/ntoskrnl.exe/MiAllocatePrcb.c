/*
 * XREFs of MiAllocatePrcb
 * Callers:
 *     MmInitializeProcessor
 * Callees:
 *     ExAllocatePoolMm
 */

_DWORD *__fastcall MiAllocatePrcb(int a1)
{
  _DWORD *result; // rax
  int v2; // edx
  char *v3; // rcx

  result = ExAllocatePoolMm(64LL, 45168LL, 1833986381LL, a1 | 0x80000000);
  if ( result )
  {
    v2 = 2;
    v3 = (char *)(result + 992);
    result[86] = 2;
    do
    {
      *((_DWORD *)v3 + 2069) = 512;
      v3 += 20600;
      --v2;
    }
    while ( v2 );
  }
  return result;
}
