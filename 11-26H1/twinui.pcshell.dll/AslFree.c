/*
 * XREFs of AslFree
 * Callers:
 *     ?PiiFilterpAddEnvironment@@YAJPEAU_PII_FILTER@@@Z
 *     AslEnvBuildBasic
 *     AslEnvExpandStrings2
 *     AslRegistryGetString
 *     AslRegistryGetStringExpand
 *     AslStringDuplicate
 *     PiiFilterDelete
 *     PiiFilterEmbeddedPathsExecute
 *     PiiFilterExecute
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall AslFree(void *a1, void *a2)
{
  BOOLEAN result; // al

  if ( a2 )
  {
    return RtlFreeHeap(a1, 0, a2);
  }
  return result;
}
