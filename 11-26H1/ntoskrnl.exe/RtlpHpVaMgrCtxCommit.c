/*
 * XREFs of RtlpHpVaMgrCtxCommit
 * Callers:
 *     RtlpHpAllocVA
 * Callees:
 *     RtlpHpVaMgrRangeCommit
 *     RtlSparseArrayElementAllocated
 */

__int64 __fastcall RtlpHpVaMgrCtxCommit(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  _BYTE *v8; // rax
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF

  v8 = (_BYTE *)RtlSparseArrayElementAllocated(a1 + 16, (unsigned __int64)(a2 - *(_QWORD *)(a1 + 8)) >> 20);
  return RtlpHpVaMgrRangeCommit(a1 + 2160 + 48LL * (unsigned __int8)v8[1], v8, (__int64)&v10, a4, a2, a3);
}
