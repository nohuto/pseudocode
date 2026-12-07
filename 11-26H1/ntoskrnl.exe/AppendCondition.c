/*
 * XREFs of AppendCondition
 * Callers:
 *     LocalGetConditionForString
 * Callees:
 *     memmove
 *     SddlpAlloc
 *     SddlpFree
 */

__int64 __fastcall AppendCondition(
        const void **a1,
        unsigned int *a2,
        unsigned int *a3,
        const void *a4,
        unsigned int Size)
{
  unsigned int v9; // edi
  unsigned int v10; // ebx
  unsigned int v11; // edi
  PVOID v13; // rax
  PVOID v14; // r12
  void *v15; // rbx

  if ( a1 && a2 && a3 )
  {
    v9 = *a3 + Size;
    if ( v9 < *a3 )
    {
      return 534;
    }
    else
    {
      if ( v9 > *a2 )
      {
        v13 = SddlpAlloc(v9);
        v14 = v13;
        if ( !v13 )
        {
          return 8;
        }
        v15 = (void *)*a1;
        memmove(v13, *a1, *a2);
        SddlpFree(v15);
        *a1 = v14;
        *a2 = v9;
      }
      v10 = *a3;
      v11 = 0;
      memmove((char *)*a1 + *a3, a4, Size);
      *a3 = v10 + Size;
    }
    return v11;
  }
  return 87LL;
}
