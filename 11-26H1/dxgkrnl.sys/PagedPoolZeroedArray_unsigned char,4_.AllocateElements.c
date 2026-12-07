/*
 * XREFs of ?AllocateElements@?$PagedPoolZeroedArray@E$03@@QEAAPEAEI@Z
 * Callers:
 *     NtDxgkGetProperties
 *     NtDxgkSetProperties
 * Callees:
 *     memset
 */

PVOID __fastcall PagedPoolZeroedArray<unsigned char,4>::AllocateElements(PVOID *a1, unsigned int a2)
{
  PVOID result; // rax
  void *v5; // rcx

  if ( a2 <= 4 )
  {
    v5 = a1 + 1;
    *a1 = v5;
    if ( a2 )
    {
      memset(v5, 0, a2);
    }
    goto LABEL_4;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / a2 )
  {
    *a1 = ExAllocatePool2(POOL_FLAG_PAGED, a2, 'KgxD');
LABEL_4:
    result = *a1;
    *((_DWORD *)a1 + 3) = a2;
    return result;
  }
  return 0LL;
}
