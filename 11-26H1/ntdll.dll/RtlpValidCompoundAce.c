/*
 * XREFs of RtlpValidCompoundAce
 * Callers:
 *     RtlValidAcl
 * Callees:
 *     <none>
 */

bool __fastcall RtlpValidCompoundAce(__int64 a1)
{
  unsigned __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // rax
  bool result; // al

  result = a1
        && (v1 = *(unsigned __int16 *)(a1 + 2), ((v1 + 3) & 0xFFFFFFFFFFFFFFFCuLL) == v1)
        && (unsigned int)v1 >= 0x18
        && *(_WORD *)(a1 + 8) == 1
        && *(_BYTE *)(a1 + 12) == 1
        && *(_BYTE *)(a1 + 13) <= 0xFu
        && (v2 = *(unsigned __int8 *)(a1 + 13), v1 >= 4 * v2 + 32)
        && *(_BYTE *)(a1 + 4 * v2 + 20) == 1
        && (v3 = *(unsigned __int8 *)(a1 + 4 * v2 + 21), (unsigned __int8)v3 <= 0xFu)
        && v1 >= 4 * (v2 + v3) + 28;
  return result;
}
