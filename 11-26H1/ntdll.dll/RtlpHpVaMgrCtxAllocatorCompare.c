/*
 * XREFs of RtlpHpVaMgrCtxAllocatorCompare
 * Callers:
 *     RtlpHpVaMgrCtxAllocatorFind
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RtlpHpVaMgrCtxAllocatorCompare(__int64 a1, __int64 a2, int a3)
{
  return ((*(unsigned __int8 *)(a1 + 46) >> 1) & 7) == *(_DWORD *)(a2 + 4)
      && *(unsigned __int8 *)(a1 + 45) == *(_DWORD *)(a2 + 8)
      && *(_QWORD *)(a1 + 32) == *(_QWORD *)(a2 + 16)
      && (!a3 || *(unsigned __int16 *)(a1 + 40) == a3)
      && ((*(_BYTE *)(a1 + 46) & 0x10) != 0) == (*(_BYTE *)(a2 + 12) & 1);
}
