/*
 * XREFs of WheapWmiExecutePluginCtlMethod
 * Callers:
 *     WheapWmiExecuteMethod
 * Callees:
 *     memmove
 */

__int64 __fastcall WheapWmiExecutePluginCtlMethod(
        int a1,
        unsigned int a2,
        unsigned int *a3,
        __int64 a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  __int64 result; // rax
  size_t v9; // rsi
  PVOID Memory; // rax
  void *v11; // r14

  v5 = 0;
  *a5 = 0;
  if ( a1 == 1 )
  {
    if ( a2 < 4 || !a3 || (v9 = *a3, (unsigned int)v9 < 4) )
    {
      result = 3221225485LL;
      goto LABEL_13;
    }
    v5 = 8;
    if ( a2 >= 8 )
    {
      Memory = PshedAllocateMemory(v9);
      v11 = Memory;
      if ( !Memory )
      {
        result = 3221225626LL;
        goto LABEL_13;
      }
      memmove(Memory, a3 + 1, v9);
      a3[1] = a2 - 8;
      *a3 = PshedDoPluginCtl((unsigned int)v9, (__int64)v11, (__int64)(a3 + 1), (__int64)(a3 + 2));
      PshedFreeMemory(v11);
      v5 = a3[1] + 8;
      if ( a2 >= v5 )
      {
        result = *a3;
        goto LABEL_13;
      }
    }
    result = 3221225507LL;
  }
  else
  {
    result = 3221226135LL;
  }
LABEL_13:
  *a5 = v5;
  return result;
}
