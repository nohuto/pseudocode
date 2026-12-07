/*
 * XREFs of EdpIsExcludedFromAutomaticEncryption
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 * Callees:
 *     _EdpIsExcludedExtension
 *     _EdpIsExcludedPath
 */

char __fastcall EdpIsExcludedFromAutomaticEncryption(const WCHAR *a1)
{
  char result; // al

  if ( EdpIsExcludedPath(a1) )
  {
    return 1;
  }
  result = EdpIsExcludedExtension(a1);
  if ( result )
  {
    return 1;
  }
  return result;
}
