/*
 * XREFs of desxkey @ 0x1C004D418
 * Callers:
 *     SetKeyTable @ 0x1C01E591C (SetKeyTable.c)
 * Callees:
 *     deskey @ 0x1C004C388 (deskey.c)
 */

__int64 __fastcall desxkey(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  deskey((_DWORD *)(a1 + 16), (_DWORD *)a2);
  *(_QWORD *)a1 = *(_QWORD *)(a2 + 8);
  result = *(_QWORD *)(a2 + 16);
  *(_QWORD *)(a1 + 8) = result;
  return result;
}
