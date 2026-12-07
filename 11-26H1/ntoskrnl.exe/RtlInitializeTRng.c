/*
 * XREFs of RtlInitializeTRng
 * Callers:
 *     PsInitializeThreadRngState
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlInitializeTRng(_OWORD *a1, unsigned __int64 a2)
{
  unsigned int i; // r10d
  __int64 result; // rax

  *a1 = 0LL;
  for ( i = 0; i < 2; ++i )
  {
    a2 -= 0x61C8864680B583EBLL;
    result = (int)i;
    *((_QWORD *)a1 + result) = (0x94D049BB133111EBuLL
                              * ((0xBF58476D1CE4E5B9uLL * (a2 ^ (a2 >> 30))) ^ ((0xBF58476D1CE4E5B9uLL
                                                                               * (a2 ^ (a2 >> 30))) >> 27))) ^ ((0x94D049BB133111EBuLL * ((0xBF58476D1CE4E5B9uLL * (a2 ^ (a2 >> 30))) ^ ((0xBF58476D1CE4E5B9uLL * (a2 ^ (a2 >> 30))) >> 27))) >> 31);
  }
  return result;
}
