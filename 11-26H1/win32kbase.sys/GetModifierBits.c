/*
 * XREFs of GetModifierBits
 * Callers:
 *     ?KbdNlsFuncTypeAlt@@YAHPEAU_VK_TO_FUNCTION_TABLE@@PEAUtagKE@@_K@Z
 *     ?KbdNlsFuncTypeNormal@@YAHPEAU_VK_TO_FUNCTION_TABLE@@PEAUtagKE@@_K@Z
 *     VKFromVSC
 *     xxxInternalToUnicode
 * Callees:
 *     <none>
 */

__int64 __fastcall GetModifierBits(char **a1, __int64 a2)
{
  unsigned __int8 *v2; // r8
  unsigned __int16 v3; // r9
  unsigned __int8 v4; // al
  unsigned __int8 v5; // r10

  v2 = (unsigned __int8 *)*a1;
  v3 = 0;
  v4 = **a1;
  if ( v4 )
  {
    v5 = **a1;
    do
    {
      if ( ((unsigned __int8)(1 << (2 * (v4 & 3))) & *(_BYTE *)(((unsigned __int64)v5 >> 2) + a2)) != 0 )
      {
        v3 |= v2[1];
      }
      v2 += 2;
      v4 = *v2;
      v5 = *v2;
    }
    while ( *v2 );
  }
  return v3;
}
