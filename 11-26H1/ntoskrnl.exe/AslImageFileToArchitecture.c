/*
 * XREFs of AslImageFileToArchitecture
 * Callers:
 *     SdbpGetProcessHostGuestArchitectures
 *     SdbpResolveMatchingFile
 * Callees:
 *     <none>
 */

__int64 __fastcall AslImageFileToArchitecture(__int16 a1)
{
  unsigned __int64 i; // rax

  for ( i = 0LL; i < 4; ++i )
  {
    if ( word_140E0F068[2 * i + 1] == a1 )
    {
      return word_140E0F068[2 * i];
    }
  }
  return 0xFFFFLL;
}
