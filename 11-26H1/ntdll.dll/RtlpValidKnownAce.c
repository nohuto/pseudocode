/*
 * XREFs of RtlpValidKnownAce
 * Callers:
 *     RtlValidAcl
 * Callees:
 *     <none>
 */

bool __fastcall RtlpValidKnownAce(__int64 a1)
{
  unsigned __int64 v1; // rdx
  __int64 v2; // rax
  bool result; // al

  result = a1
        && (v1 = *(unsigned __int16 *)(a1 + 2), ((v1 + 3) & 0xFFFFFFFFFFFFFFFCuLL) == v1)
        && (unsigned int)v1 >= 0x10
        && *(_BYTE *)(a1 + 8) == 1
        && (v2 = *(unsigned __int8 *)(a1 + 9), (unsigned __int8)v2 <= 0xFu)
        && v1 >= 4 * v2 + 16;
  return result;
}
