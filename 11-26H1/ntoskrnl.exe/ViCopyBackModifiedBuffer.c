/*
 * XREFs of ViCopyBackModifiedBuffer
 * Callers:
 *     ViFlushDoubleBuffer
 * Callees:
 *     memmove
 *     RtlCompareMemory
 *     ViGetMdlBufferSa
 */

__int64 __fastcall ViCopyBackModifiedBuffer(ULONG_PTR a1, __int64 a2, char *a3, char *a4, SIZE_T Length)
{
  SIZE_T v5; // rbx
  SIZE_T v10; // rax
  SIZE_T v11; // r8
  size_t v12; // rbx
  char *v13; // rbp
  SIZE_T v14; // rcx
  ULONG_PTR v15; // rax
  size_t v16; // rcx
  ULONG_PTR v17; // rsi
  size_t v18; // r14
  void *MdlBufferSa; // rax
  size_t v20; // rsi

  v5 = Length;
  if ( !Length )
  {
    return 0LL;
  }
  v10 = RtlCompareMemory(a3, a4, Length);
  v11 = v10;
  while ( v5 > v10 )
  {
    if ( a3[v5 - 1] != a4[v5 - 1] )
    {
      goto LABEL_7;
    }
    --v5;
  }
  if ( v5 == v10 )
  {
    return 0LL;
  }
LABEL_7:
  v12 = v5 - v10;
  v13 = &a3[v10];
  v14 = (unsigned int)(*(_DWORD *)(a1 + 32) + *(_DWORD *)(a1 + 40) + *(_DWORD *)(a1 + 44) - a2);
  if ( v10 >= v14 )
  {
    do
    {
      v15 = *(_QWORD *)a1;
      if ( !*(_QWORD *)a1 )
      {
        break;
      }
      v11 -= v14;
      a2 = *(_QWORD *)(v15 + 32) + *(unsigned int *)(v15 + 44);
      a1 = *(_QWORD *)a1;
      v14 = *(unsigned int *)(v15 + 40);
    }
    while ( v11 >= v14 );
  }
  v16 = v14 - v11;
  v17 = v11 + a2;
  v18 = v12;
  if ( *(_QWORD *)a1 )
  {
    v18 = v16;
  }
  while ( 1 )
  {
    MdlBufferSa = (void *)ViGetMdlBufferSa(a1, v17);
    if ( !MdlBufferSa )
    {
      break;
    }
    if ( !*(_QWORD *)a1 )
    {
      memmove(MdlBufferSa, v13, v12);
      return 0LL;
    }
    v20 = v12;
    if ( v18 <= v12 )
    {
      v20 = v18;
    }
    memmove(MdlBufferSa, v13, v20);
    v12 -= v20;
    if ( !v12 )
    {
      return 0LL;
    }
    v13 += v20;
    a1 = *(_QWORD *)a1;
    v17 = *(_QWORD *)(a1 + 32) + *(unsigned int *)(a1 + 44);
    v18 = *(unsigned int *)(a1 + 40);
  }
  return 3221225473LL;
}
