/*
 * XREFs of ComposeHangulLVT
 * Callers:
 *     Normalization__NormalizeCharacter
 * Callees:
 *     IsHangulLV
 */

__int64 __fastcall ComposeHangulLVT(int a1, int a2)
{
  int v2; // r8d
  int v3; // r9d

  if ( (unsigned int)(a2 - 4520) <= 0x1A && IsHangulLV(a1) )
  {
    return (unsigned int)(v2 + v3 - 4519);
  }
  else
  {
    return 0LL;
  }
}
