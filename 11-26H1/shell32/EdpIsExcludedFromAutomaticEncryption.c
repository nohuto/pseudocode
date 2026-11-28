/*
 * XREFs of EdpIsExcludedFromAutomaticEncryption @ 0x1804CFD7C
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804CD69C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     _EdpIsExcludedExtension @ 0x1804CFDAC (_EdpIsExcludedExtension.c)
 *     _EdpIsExcludedPath @ 0x1804CFE3C (_EdpIsExcludedPath.c)
 */

char __fastcall EdpIsExcludedFromAutomaticEncryption(__int64 a1)
{
  char result; // al

  if ( (unsigned __int8)EdpIsExcludedPath() )
    return 1;
  result = EdpIsExcludedExtension(a1);
  if ( result )
    return 1;
  return result;
}
