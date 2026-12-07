/*
 * XREFs of CanComposeHangul
 * Callers:
 *     Normalization__IsNormalized
 * Callees:
 *     IsHangulLV
 */

bool __fastcall CanComposeHangul(int a1, int a2)
{
  int v2; // r8d

  return (unsigned int)(a1 - 4352) <= 0x12 && (unsigned int)(a2 - 4449) <= 0x14
      || IsHangulLV(a1) && (unsigned int)(v2 - 4520) <= 0x1A;
}
