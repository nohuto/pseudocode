/*
 * XREFs of KiUncommitGroupSubNodeAssignments
 * Callers:
 *     KiAllocateProcessorNumber
 *     KiFreeProcessorNumber
 * Callees:
 *     <none>
 */

__int64 __fastcall KiUncommitGroupSubNodeAssignments(__int16 a1)
{
  unsigned __int16 v1; // r9
  unsigned __int16 i; // dx
  char v3; // al
  __int64 result; // rax

  v1 = KiSubNodeCount;
  for ( i = 0; i < v1; ++i )
  {
    v3 = *(_BYTE *)(KiSubNodeConfigBlock + 24LL * i + 5);
    if ( (v3 & 1) == 0 && *(_WORD *)(KiSubNodeConfigBlock + 24LL * i + 6) == a1 )
    {
      *(_BYTE *)(KiSubNodeConfigBlock + 24LL * i + 5) = v3 & 0xFD;
    }
  }
  result = 0xFFFFLL;
  --word_140E66BF0;
  return result;
}
