/*
 * XREFs of KiCommitGroupSubNodeAssignments
 * Callers:
 *     KiAllocateProcessorNumber
 *     Phase1InitializationDiscard
 * Callees:
 *     <none>
 */

char __fastcall KiCommitGroupSubNodeAssignments(__int16 a1)
{
  __int16 v1; // dx
  unsigned __int16 v2; // r11
  unsigned __int16 i; // r8
  __int16 v4; // ax
  unsigned __int16 v5; // r10
  unsigned __int16 v6; // cx
  char result; // al

  v1 = word_140E66BF0;
  if ( a1 != word_140E66BF0 )
  {
    v2 = KiSubNodeCount;
    for ( i = 0; i < v2; ++i )
    {
      if ( (*(_BYTE *)(KiSubNodeConfigBlock + 24LL * i + 5) & 1) != 0 )
      {
        v4 = *(_WORD *)(KiSubNodeConfigBlock + 24LL * i + 6);
        if ( v4 == a1 )
        {
          *(_WORD *)(KiSubNodeConfigBlock + 24LL * i + 6) = v1;
        }
        else if ( v4 == v1 )
        {
          *(_WORD *)(KiSubNodeConfigBlock + 24LL * i + 6) = a1;
        }
      }
    }
  }
  v5 = KiSubNodeCount;
  v6 = 0;
  for ( result = 0; v6 < v5; ++v6 )
  {
    result = *(_BYTE *)(KiSubNodeConfigBlock + 24LL * v6 + 5);
    if ( (result & 1) != 0 && *(_WORD *)(KiSubNodeConfigBlock + 24LL * v6 + 6) == v1 )
    {
      result |= 2u;
      *(_BYTE *)(KiSubNodeConfigBlock + 24LL * v6 + 5) = result;
    }
  }
  word_140E66BF0 = v1 + 1;
  return result;
}
