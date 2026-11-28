/*
 * XREFs of _DPA_MergeThem @ 0x180382818
 * Callers:
 *     _DPA_MergeSort2 @ 0x1800A6524 (_DPA_MergeSort2.c)
 * Callees:
 *     memcpy_0 @ 0x1801086CE (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char *__fastcall DPA_MergeThem(__int64 a1, int a2, int a3)
{
  __int64 v4; // rdi
  char *v5; // r14
  __int64 v6; // rbp
  int v7; // ecx
  int v8; // r13d
  char *v9; // r12
  __int64 v10; // r15
  __int64 i; // rbp
  int v12; // ebx
  char *result; // rax
  __int64 v14; // rax
  __int64 v15; // [rsp+20h] [rbp-48h]
  __int64 v16; // [rsp+70h] [rbp+8h]
  __int64 v17; // [rsp+88h] [rbp+20h]

  v4 = a3;
  v5 = (char *)(*(_QWORD *)a1 + 8LL * a2);
  v6 = a3 / 2;
  v15 = v6;
  memcpy_0(*(void **)(a1 + 32), v5, 8 * v6);
  v7 = 0;
  v16 = v6;
  v8 = 0;
  v9 = &v5[8 * v6];
  v10 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    v12 = v7 + 1;
    v17 = 8 * v10;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 8))(
           *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v10),
           *(_QWORD *)v9,
           *(_QWORD *)(a1 + 16)) > 0 )
      break;
    result = *(char **)(a1 + 32);
    ++v8;
    ++v10;
    *(_QWORD *)&v5[8 * i] = *(_QWORD *)&result[v17];
    if ( v10 == v15 )
      return result;
LABEL_6:
    v7 = v12;
  }
  v14 = *(_QWORD *)v9;
  v9 += 8;
  ++v16;
  *(_QWORD *)&v5[8 * i] = v14;
  if ( v16 != v4 )
    goto LABEL_6;
  return (char *)memcpy_0(&v5[8 * v12], (const void *)(*(_QWORD *)(a1 + 32) + 8LL * v8), 8LL * ((int)v4 - v12));
}
