/*
 * XREFs of NtfsPrepareSparseWriteBuffer @ 0x1400328B8
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x140012CA0 (NtfsPrepareComplexBuffers.c)
 * Callees:
 *     NtfsCopyFromMdl @ 0x140032984 (NtfsCopyFromMdl.c)
 *     memset @ 0x14005A640 (memset.c)
 */

void *__fastcall NtfsPrepareSparseWriteBuffer(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        char *a7)
{
  char *v7; // rbp
  __int64 v9; // rdi
  unsigned int v12; // esi
  void *result; // rax
  size_t v14; // r8

  v7 = a7;
  v9 = a2;
  if ( a2 )
  {
    v14 = a2;
    if ( a2 >= a4 )
      v14 = a4;
    memset(a7, 0, v14);
    v7 = &a7[v9];
  }
  if ( a4 < (unsigned int)v9 + a3 )
    v12 = (-*(_DWORD *)(*(_QWORD *)(a1 + 104) + 364LL) & (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 364LL) + a4 - 1)) - v9;
  else
    v12 = a3;
  result = (void *)NtfsCopyFromMdl(a1, a5, v12, a6, v7);
  if ( a4 > (unsigned int)v9 + a3 )
    return memset(&v7[v12], 0, a4 - (_DWORD)v9 - a3);
  return result;
}
