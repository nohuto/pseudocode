/*
 * XREFs of IsHangulLV
 * Callers:
 *     CanComposeHangul
 *     ComposeHangulLVT
 *     Normalization__NormalizeCharacter
 * Callees:
 *     <none>
 */

bool __fastcall IsHangulLV(int a1)
{
  return (unsigned int)(a1 - 44032) <= 0x2BA3 && a1 - 44032 == 28 * ((a1 - 44032) / 28);
}
