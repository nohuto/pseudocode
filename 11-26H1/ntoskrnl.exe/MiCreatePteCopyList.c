/*
 * XREFs of MiCreatePteCopyList
 * Callers:
 *     MiCopyPagesIntoEnclave
 *     MiGetPteMappingSet
 * Callees:
 *     MiReservePtes
 */

__int64 __fastcall MiCreatePteCopyList(unsigned int a1, __int64 a2)
{
  unsigned __int64 v4; // rax
  __int64 result; // rax

  *(_WORD *)(a2 + 8) = 17;
  *(_DWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0LL;
  v4 = MiReservePtes((__int64)&qword_140E369E8, a1);
  *(_QWORD *)(a2 + 16) = v4;
  result = v4 != 0 ? a1 : 0;
  *(_DWORD *)(a2 + 4) = result;
  return result;
}
