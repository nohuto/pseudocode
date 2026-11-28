/*
 * XREFs of sub_1800C6970 @ 0x1800C6970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C6970(_DWORD *a1)
{
  __int64 result; // rax

  a1[1] = 0;
  result = 0LL;
  *a1 = (MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24;
  return result;
}
