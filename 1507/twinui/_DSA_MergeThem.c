/*
 * XREFs of _DSA_MergeThem @ 0x18053761C
 * Callers:
 *     _DSA_MergeSort2 @ 0x180537474 (_DSA_MergeSort2.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memcpy_0 @ 0x18013B9F4 (memcpy_0.c)
 */

void *__fastcall DSA_MergeThem(__int64 a1, int a2, int a3)
{
  int v5; // r9d
  int v6; // ebx
  char *v7; // r12
  int v8; // r13d
  int v9; // r14d
  int v10; // eax
  int v11; // ecx
  void *result; // rax
  int v13; // [rsp+68h] [rbp+10h]
  int v14; // [rsp+70h] [rbp+18h]

  v5 = *(_DWORD *)(a1 + 16);
  v6 = a3 / 2;
  v14 = a3 / 2;
  v7 = (char *)(*(_QWORD *)(a1 + 8) + a2 * v5);
  memcpy_0(*(void **)(a1 + 40), v7, a3 / 2 * v5);
  v8 = 0;
  v13 = v6;
  v9 = 0;
  do
  {
    while ( 1 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, char *, _QWORD))(a1 + 24))(
              *(_QWORD *)(a1 + 40) + v8 * *(_DWORD *)(a1 + 16),
              &v7[v6 * *(_DWORD *)(a1 + 16)],
              *(_QWORD *)(a1 + 32));
      v11 = *(_DWORD *)(a1 + 16);
      if ( v10 > 0 )
        break;
      result = memcpy_0(&v7[v9 * v11], (const void *)(*(_QWORD *)(a1 + 40) + v8 * v11), v11);
      ++v9;
      if ( ++v8 == v14 )
        return result;
      v6 = v13;
    }
    memmove(&v7[v9 * v11], &v7[v13 * v11], v11);
    v6 = v13 + 1;
    ++v9;
    v13 = v6;
  }
  while ( v6 != a3 );
  return memcpy_0(
           &v7[v9 * *(_DWORD *)(a1 + 16)],
           (const void *)(*(_QWORD *)(a1 + 40) + v8 * *(_DWORD *)(a1 + 16)),
           *(_DWORD *)(a1 + 16) * (a3 - v9));
}
