/*
 * XREFs of MiZeroTrailingImageBytes
 * Callers:
 *     MiValidateInPage
 * Callees:
 *     memset_0
 *     MiMapPageInHyperSpaceWorker
 *     MiUnmapPageInHyperSpaceWorker
 */

unsigned __int64 __fastcall MiZeroTrailingImageBytes(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 *v3; // r9
  unsigned __int64 result; // rax
  unsigned __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rbx
  unsigned __int8 v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  v2 = *(_QWORD *)(a1 + 24);
  v3 = (__int64 *)(v1 + 48);
  result = *(_QWORD *)(v2 + 8);
  v5 = result + 8 * (*(unsigned int *)(v2 + 44) - 1LL);
  while ( (unsigned __int64)v3 < v1 + 8 * ((unsigned __int64)*(unsigned int *)(a1 + 20) + 6) )
  {
    result = *(_QWORD *)(48 * *v3 - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL;
    if ( result == v5 )
    {
      v6 = *(_QWORD *)(a1 + 40);
      v7 = *v3;
      v10 = 0;
      v8 = *(_DWORD *)(v6 + 56) & 0xFFF;
      v9 = MiMapPageInHyperSpaceWorker(v7, &v10, 0x80000000LL);
      memset_0((void *)(v8 + v9), 0, 4096 - v8);
      return MiUnmapPageInHyperSpaceWorker(v9, v10, 0x80000000);
    }
    ++v3;
  }
  return result;
}
