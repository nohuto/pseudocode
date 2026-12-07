/*
 * XREFs of AuthzBasepUnicodeStringFromOperandValue
 * Callers:
 *     AuthzBasepCompareFQBNOperands
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     RtlUpcaseUnicodeChar
 */

__int64 __fastcall AuthzBasepUnicodeStringFromOperandValue(__int64 a1, char a2, unsigned __int16 *a3, _BYTE *a4)
{
  unsigned __int16 v8; // r9
  unsigned __int16 v9; // r8
  __int64 v10; // rax
  POOL_FLAGS v11; // rcx
  PVOID Pool2; // rax
  size_t v13; // r8
  const void *v14; // rdx
  unsigned int v15; // r14d
  __int64 i; // rbx
  unsigned __int16 *v18; // rdx

  *a4 = 0;
  if ( *(_DWORD *)(a1 + 12) == 1 )
  {
    v8 = *(_WORD *)(a1 + 24);
    a3[1] = v8;
    v9 = *(_WORD *)(a1 + 24);
    *a3 = v9;
    v10 = *(_QWORD *)(a1 + 32);
  }
  else
  {
    v8 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 2LL);
    a3[1] = v8;
    v9 = **(_WORD **)(*(_QWORD *)(a1 + 16) + 48LL);
    *a3 = v9;
    v10 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 8LL);
  }
  *((_QWORD *)a3 + 1) = v10;
  if ( !v9 || !v10 )
  {
    return (unsigned int)-1073741406;
  }
  if ( (*(_DWORD *)(a1 + 12) != 1 || (*(_BYTE *)(a1 + 32) & 1) == 0) && !a2 )
  {
LABEL_13:
    v15 = 0;
    if ( a2 )
    {
      for ( i = 0LL; (unsigned int)i < *a3 >> 1; i = (unsigned int)(i + 1) )
      {
        *(_WORD *)(*((_QWORD *)a3 + 1) + 2 * i) = RtlUpcaseUnicodeChar(*(_WORD *)(*((_QWORD *)a3 + 1) + 2 * i));
      }
    }
    return v15;
  }
  v11 = POOL_FLAG_PAGED;
  if ( KeGetCurrentIrql() >= 2u )
  {
    v11 = POOL_FLAG_NON_PAGED;
  }
  Pool2 = ExAllocatePool2(v11, v8, 'aGeS');
  *((_QWORD *)a3 + 1) = Pool2;
  if ( Pool2 )
  {
    if ( *(_DWORD *)(a1 + 12) == 1 )
    {
      v13 = *(unsigned int *)(a1 + 24);
      v14 = *(const void **)(a1 + 32);
    }
    else
    {
      v18 = *(unsigned __int16 **)(*(_QWORD *)(a1 + 16) + 48LL);
      v13 = *v18;
      v14 = (const void *)*((_QWORD *)v18 + 1);
    }
    memmove(Pool2, v14, v13);
    *a4 = 1;
    goto LABEL_13;
  }
  return 3221225495LL;
}
