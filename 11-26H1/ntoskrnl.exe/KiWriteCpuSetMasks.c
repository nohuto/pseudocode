/*
 * XREFs of KiWriteCpuSetMasks
 * Callers:
 *     KeSetCpuSetsProcess
 *     KeSetSelectedCpuSetsThread
 * Callees:
 *     memset_0
 */

void *__fastcall KiWriteCpuSetMasks(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // r10d
  __int64 i; // r9
  void *result; // rax

  v4 = a2;
  if ( a4 < a2 )
  {
    v4 = a4;
  }
  for ( i = 0LL; (unsigned int)i < v4; i = (unsigned int)(i + 1) )
  {
    result = *(void **)(a3 + 8 * i);
    *(_QWORD *)(a1 + 8 * i) = result;
  }
  if ( (unsigned int)i < a2 )
  {
    return memset_0((void *)(a1 + 8 * i), 0, 8LL * (a2 - (unsigned int)i));
  }
  return result;
}
