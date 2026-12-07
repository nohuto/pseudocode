/*
 * XREFs of MiFormCopyExtents
 * Callers:
 *     MiInsertCopyExtents
 *     MiMergeCopyExtents
 * Callees:
 *     ExAllocatePoolMm
 */

unsigned int *__fastcall MiFormCopyExtents(__int64 a1, unsigned int a2)
{
  unsigned int *result; // rax
  unsigned int *v5; // rdx
  unsigned int v6; // eax
  _DWORD *v7; // r8
  __int64 v8; // r10
  unsigned int i; // r9d
  __int64 v10; // rcx
  __int64 v11; // rax

  result = (unsigned int *)ExAllocatePoolMm(
                             64LL,
                             48LL * (unsigned int)(*(_DWORD *)(a1 + 4) - 1) + 56,
                             860252493LL,
                             KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v5 = result;
  if ( result )
  {
    v6 = *(_DWORD *)(a1 + 4);
    v7 = v5 + 2;
    v8 = 0LL;
    *v5 = v6;
    for ( i = 0; i < *v5; *((_QWORD *)v7 - 1) = v11 )
    {
      v7 += 12;
      v10 = 2LL * i++;
      *((_QWORD *)v7 - 2) = *(_QWORD *)(a1 + 8 * v10 + 8);
      v11 = *(_QWORD *)(a1 + 8 * v10 + 16);
      *(v7 - 6) = v8;
      v8 += v11;
    }
    v5[1] = a2;
    return v5;
  }
  return result;
}
