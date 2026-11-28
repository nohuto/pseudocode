/*
 * XREFs of _DPA_MergeThem @ 0x18019B4A4
 * Callers:
 *     _DPA_MergeSort2 @ 0x1800E989C (_DPA_MergeSort2.c)
 * Callees:
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall DPA_MergeThem(__int64 *a1, int a2, int a3)
{
  int v5; // edi
  const void *v6; // r14
  int v7; // ebp
  int v8; // r15d
  int i; // eax
  int v10; // edi
  __int64 v11; // r13
  __int64 v12; // r12
  _QWORD *result; // rax
  __int64 v14; // [rsp+20h] [rbp-48h]
  __int64 v15; // [rsp+70h] [rbp+8h]
  int v16; // [rsp+78h] [rbp+10h]
  __int64 v17; // [rsp+88h] [rbp+20h]

  v17 = a2;
  v5 = a3 / 2;
  v14 = *a1;
  v6 = (const void *)(*a1 + 8LL * a2);
  v16 = a3 / 2;
  memcpy_0((void *)a1[4], v6, 8LL * (a3 / 2));
  v7 = 0;
  v8 = v5;
  for ( i = 0; ; i = v10 )
  {
    v10 = i + 1;
    v15 = v8;
    v11 = i;
    v12 = v7;
    if ( ((int (__fastcall *)(_QWORD, _QWORD, __int64))a1[1])(
           *(_QWORD *)(a1[4] + 8LL * v7),
           *((_QWORD *)v6 + v8),
           a1[2]) > 0 )
      break;
    result = (_QWORD *)a1[4];
    ++v7;
    *((_QWORD *)v6 + v11) = result[v12];
    if ( v7 == v16 )
      return result;
LABEL_4:
    ;
  }
  ++v8;
  *((_QWORD *)v6 + v11) = *((_QWORD *)v6 + v15);
  if ( v8 != a3 )
    goto LABEL_4;
  return memcpy_0((void *)(v14 + 8 * (v17 + v10)), (const void *)(a1[4] + 8LL * v7), 8LL * (a3 - v10));
}
