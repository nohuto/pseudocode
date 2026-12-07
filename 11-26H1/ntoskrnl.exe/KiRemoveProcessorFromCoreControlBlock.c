/*
 * XREFs of KiRemoveProcessorFromCoreControlBlock
 * Callers:
 *     KiFinalizeCoreControlBlockAssignment
 * Callees:
 *     qsort
 */

void __fastcall KiRemoveProcessorFromCoreControlBlock(__int64 a1)
{
  unsigned __int8 *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rdi
  __int64 v4; // r8
  bool v5; // zf
  unsigned __int8 v6; // al
  __int64 v7; // rdx
  unsigned int v8; // eax
  __int64 v9; // r8

  v1 = *(unsigned __int8 **)(a1 + 36632);
  v2 = 0LL;
  v3 = *((_QWORD *)v1 + 5);
  *(_QWORD *)(a1 + 36632) = 0LL;
  *(_QWORD *)(a1 + 44728) = 0LL;
  v4 = *v1;
  if ( (_BYTE)v4 )
  {
    do
    {
      if ( *(_QWORD *)&v1[8 * v2 + 8] == a1 )
      {
        break;
      }
      v2 = (unsigned int)(v2 + 1);
    }
    while ( (unsigned int)v2 < (unsigned int)v4 );
  }
  *(_QWORD *)&v1[8 * v2 + 8] = *(_QWORD *)&v1[8 * v4];
  *(_QWORD *)&v1[8 * *v1] = 0LL;
  v6 = *v1 - 1;
  v5 = *v1 == 1;
  *v1 = v6;
  if ( !v5 )
  {
    qsort(v1 + 8, v6, 8uLL, (int (__cdecl *)(const void *, const void *))KiComparePrcbLockOrdering);
  }
  --*(_BYTE *)(v3 + 24);
  v7 = 0LL;
  if ( *v1 )
  {
    do
    {
      *(_DWORD *)(*(_QWORD *)&v1[8 * v7 + 8] + 44724LL) = v7;
      v7 = (unsigned int)(v7 + 1);
      v8 = *v1;
    }
    while ( (unsigned int)v7 < v8 );
    v9 = 0LL;
    if ( (_BYTE)v8 )
    {
      do
      {
        *(_QWORD *)(v3 + 8 * v9 + 32) = *(unsigned int *)(*(_QWORD *)&v1[8 * v9 + 8] + 36LL);
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 < *v1 );
    }
  }
}
