/*
 * XREFs of CmpSnapshotTxOwnerArray
 * Callers:
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmpCreateChild
 *     CmpSetKeySecurity
 *     CmSetValueKey
 * Callees:
 *     ExAllocatePool2
 *     PsReferenceSiloContext
 */

__int64 __fastcall CmpSnapshotTxOwnerArray(int *a1, unsigned int *a2, void ***a3)
{
  int v3; // ebx
  unsigned int v8; // ebx
  void **Pool2; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  void *v12; // rcx
  __int64 i; // rdi
  void **v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  void *v17; // rcx

  v3 = *a1;
  if ( !*a1 )
  {
    return 3221225485LL;
  }
  *a2 = 0;
  v8 = v3 & 0x7FFFFFFF;
  Pool2 = (void **)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v8, '64MC');
  *a3 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  if ( v8 == 1 )
  {
    v10 = *((_QWORD *)a1 + 1);
    v11 = *(_QWORD *)(v10 + 56);
    if ( (*(_DWORD *)(v11 + 48) & 0x80u) == 0 )
    {
      *Pool2 = *(void **)(v11 + 72);
      v12 = **a3;
    }
    else
    {
      *Pool2 = *(void **)(v11 + 56);
      v12 = (void *)(*(_QWORD *)(*(_QWORD *)(v10 + 56) + 56LL) & 0xFFFFFFFFFFFFFFFEuLL);
    }
    PsReferenceSiloContext(v12);
  }
  else
  {
    for ( i = 0LL; (unsigned int)i < v8; i = (unsigned int)(i + 1) )
    {
      v14 = *a3;
      v15 = *(_QWORD *)(*((_QWORD *)a1 + 1) + 8 * i);
      v16 = *(_QWORD *)(v15 + 56);
      if ( (*(_DWORD *)(v16 + 48) & 0x80u) == 0 )
      {
        v14[i] = *(void **)(v16 + 72);
        v17 = (*a3)[i];
      }
      else
      {
        v14[i] = *(void **)(v16 + 56);
        v17 = (void *)(*(_QWORD *)(*(_QWORD *)(v15 + 56) + 56LL) & 0xFFFFFFFFFFFFFFFEuLL);
      }
      PsReferenceSiloContext(v17);
    }
  }
  *a2 = v8;
  return 0LL;
}
