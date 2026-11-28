/*
 * XREFs of AppendPdoIdsReverse @ 0x140013218
 * Callers:
 *     QueryFunctionPdoID @ 0x14002DED8 (QueryFunctionPdoID.c)
 * Callees:
 *     CalculateMultiStringLength @ 0x140014068 (CalculateMultiStringLength.c)
 *     memmove @ 0x1400154C0 (memmove.c)
 */

char *__fastcall AppendPdoIdsReverse(void *Src, const void **a2)
{
  int v4; // eax
  __int64 v5; // rcx
  int v6; // r14d
  unsigned int v7; // r15d
  __int64 v8; // rdx
  unsigned int v9; // edi
  char *result; // rax
  void *v11; // rbx

  v4 = CalculateMultiStringLength();
  v5 = 256LL;
  v6 = v4 + 1;
  v7 = 2 * (v4 + 1);
  v8 = v7 + *(unsigned __int16 *)a2 + 2;
  v9 = (unsigned int)v8 >> 1;
  if ( ExDefaultNonPagedPoolType == 1 )
    v5 = 64LL;
  result = (char *)ExAllocatePool2(v5, v8, 1130525525LL);
  v11 = result;
  if ( result )
  {
    memmove(&result[2 * (v9 - v6)], Src, v7);
    memmove(v11, a2[1], *(unsigned __int16 *)a2);
    *((_WORD *)v11 + v9 - 1) = 0;
    *((_WORD *)v11 + v9 - 2) = 0;
    return (char *)v11;
  }
  return result;
}
