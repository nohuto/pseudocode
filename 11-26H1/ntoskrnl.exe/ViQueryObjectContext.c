/*
 * XREFs of ViQueryObjectContext
 * Callers:
 *     VfQueryDeviceContext
 *     VfQueryDriverContext
 *     VfQueryIrpContext
 * Callees:
 *     ViGetContextPointer
 *     ViLockContextPointer
 */

signed __int64 *__fastcall ViQueryObjectContext(__int64 a1, int a2, unsigned int a3)
{
  __int64 v3; // rsi
  signed __int64 *result; // rax
  volatile signed __int64 *v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rdx

  v3 = a3;
  result = (signed __int64 *)ViGetContextPointer(a1, a2);
  v5 = result;
  if ( result )
  {
    v6 = 0LL;
    if ( ViLockContextPointer(result) )
    {
      v7 = *(_QWORD *)(*v5 + 8 * v3 + 8);
      if ( v7 )
      {
        v6 = *(_QWORD *)(*v5 + 8 * v3 + 8);
        _InterlockedIncrement((volatile signed __int32 *)(v7 + 4));
      }
      _InterlockedIncrement64(v5);
    }
    return (signed __int64 *)v6;
  }
  return result;
}
