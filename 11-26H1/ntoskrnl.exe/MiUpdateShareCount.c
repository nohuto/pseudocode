/*
 * XREFs of MiUpdateShareCount
 * Callers:
 *     MmCheckCachedPageStates
 * Callees:
 *     <none>
 */

__int64 __fastcall MiUpdateShareCount(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = a2 + (*(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL);
  *(_QWORD *)(a1 + 24) = result ^ (result ^ *(_QWORD *)(a1 + 24)) & 0xC000000000000000uLL;
  return result;
}
