/*
 * XREFs of SmmInitializeLogicalBlock
 * Callers:
 *     ?SmmCreateLogicalAllocator@@YAJ_KPEAPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SmmInitializeLogicalBlock(__int64 a1, __int64 a2, unsigned __int8 a3)
{
  unsigned __int64 result; // rax

  result = 0xFFEFFFFFFFFFFFFFuLL;
  *(_QWORD *)(a1 + 32) = (((unsigned __int64)a3 << 53) ^ (a2 ^ (*(_QWORD *)(a1 + 32) ^ a2) & 0xFFF0000000000000uLL ^ ((unsigned __int64)a3 << 53)) & 0xF81FFFFFFFFFFFFFuLL) & 0xFFEFFFFFFFFFFFFFuLL;
  return result;
}
