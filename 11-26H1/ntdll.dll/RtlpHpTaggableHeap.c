/*
 * XREFs of RtlpHpTaggableHeap
 * Callers:
 *     RtlpHpTagDestroyHeap
 *     RtlpHpTagReAllocateHeap
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RtlpHpTaggableHeap(__int64 a1)
{
  return *(_DWORD *)(a1 + 16) == -571548178
      && a1 != qword_1801C81B8[2 * (unsigned int)dword_18017E978[BYTE1(RtlpHpEnvHandle)]];
}
