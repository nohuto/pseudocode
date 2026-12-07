/*
 * XREFs of flush_pending
 * Callers:
 *     deflate
 *     deflate_fast
 *     deflate_huff
 *     deflate_rle
 *     deflate_slow
 *     deflate_stored
 * Callees:
 *     bi_flush
 *     memmove
 */

char __fastcall flush_pending(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rax
  unsigned int v4; // ebp
  bool v5; // zf

  v1 = *(_QWORD *)(a1 + 40);
  LOBYTE(v3) = bi_flush(v1);
  v4 = *(_DWORD *)(a1 + 24);
  if ( *(_DWORD *)(v1 + 40) <= v4 )
  {
    v4 = *(_DWORD *)(v1 + 40);
  }
  if ( v4 )
  {
    LOBYTE(v3) = (unsigned __int8)memmove(*(void **)(a1 + 16), *(const void **)(v1 + 32), v4);
    *(_QWORD *)(a1 + 16) += v4;
    *(_QWORD *)(v1 + 32) += v4;
    *(_DWORD *)(a1 + 28) += v4;
    *(_DWORD *)(a1 + 24) -= v4;
    v5 = *(_DWORD *)(v1 + 40) == v4;
    *(_DWORD *)(v1 + 40) -= v4;
    if ( v5 )
    {
      v3 = *(_QWORD *)(v1 + 16);
      *(_QWORD *)(v1 + 32) = v3;
    }
  }
  return v3;
}
