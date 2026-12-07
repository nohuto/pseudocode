/*
 * XREFs of ULongLongMult
 * Callers:
 *     AslPathWildcardFindFirst
 *     AslPathWildcardFindNext
 *     AslpPathWildcardFreeFindContext
 *     SdbpCheckApplicationTypeAttributes
 *     SdbpFreeAppAttributes
 *     VrpAddNamespaceNodeToList
 *     VrpDestroyNamespaceNode
 * Callees:
 *     <none>
 */

HRESULT __stdcall ULongLongMult(ULONGLONG ullMultiplicand, ULONGLONG ullMultiplier, ULONGLONG *pullResult)
{
  ULONGLONG v4; // rcx
  HRESULT result; // eax

  v4 = ullMultiplicand * ullMultiplier;
  if ( is_mul_ok(ullMultiplicand, ullMultiplier) )
  {
    result = 0;
    *pullResult = v4;
  }
  else
  {
    *pullResult = -1LL;
    return -2147024362;
  }
  return result;
}
