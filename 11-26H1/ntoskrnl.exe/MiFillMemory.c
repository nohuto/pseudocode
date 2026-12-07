/*
 * XREFs of MiFillMemory
 * Callers:
 *     MiComputeCacheAttributeSpeeds
 *     MiZeroHugeRangeWorker
 * Callees:
 *     AccelFillMemory
 *     KeZeroPages
 *     memset_0
 */

void *__fastcall MiFillMemory(__int64 *a1, __m128i *a2, unsigned __int64 a3, __int64 a4, int a5)
{
  void *result; // rax
  __int64 v9; // rax
  int v10; // edx

  if ( !a1 )
  {
LABEL_2:
    if ( a4 )
    {
      v10 = (unsigned __int8)a4;
    }
    else
    {
      if ( a5 == 1 )
      {
        return (void *)KeZeroPages(a2, a3);
      }
      v10 = 0;
    }
    return memset_0(a2, v10, a3);
  }
  v9 = 3LL;
  if ( a5 != 1 )
  {
    v9 = 1LL;
  }
  result = (void *)AccelFillMemory(a1, (__int64)a2, a3, a4, v9);
  if ( (int)result < 0 )
  {
    _InterlockedIncrement(&dword_140EF5334);
    goto LABEL_2;
  }
  return result;
}
