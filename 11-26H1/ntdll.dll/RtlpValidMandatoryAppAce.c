/*
 * XREFs of RtlpValidMandatoryAppAce
 * Callers:
 *     RtlValidAcl
 * Callees:
 *     <none>
 */

bool __fastcall RtlpValidMandatoryAppAce(__int64 a1)
{
  unsigned __int64 v1; // r8
  int v2; // r9d
  __int64 v3; // rax
  int v4; // eax
  bool result; // al

  result = a1
        && (v1 = *(unsigned __int16 *)(a1 + 2), ((v1 + 3) & 0xFFFFFFFFFFFFFFFCuLL) == v1)
        && (unsigned int)v1 >= 0x14
        && *(_BYTE *)(a1 + 8) == 1
        && *(_BYTE *)(a1 + 9) <= 0xFu
        && (v2 = *(unsigned __int8 *)(a1 + 9), v1 >= (unsigned __int64)(unsigned int)(4 * v2 + 16) + 12)
        && (v3 = (unsigned int)(4 * v2 + 8), *(_BYTE *)(v3 + a1 + 8) == 1)
        && (v4 = *(unsigned __int8 *)(v3 + a1 + 9), (unsigned __int8)v4 <= 0xFu)
        && (unsigned int)v1 >= 4 * (v2 + v4) + 24;
  return result;
}
