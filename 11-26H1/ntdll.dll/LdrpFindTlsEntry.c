/*
 * XREFs of LdrpFindTlsEntry
 * Callers:
 *     LdrpDereferenceModule
 *     LdrpHandleTlsData
 *     LdrpReleaseTlsEntry
 * Callees:
 *     <none>
 */

_UNKNOWN **__fastcall LdrpFindTlsEntry(void *a1)
{
  _UNKNOWN **result; // rax

  for ( result = (_UNKNOWN **)LdrpTlsList; result != &LdrpTlsList; result = (_UNKNOWN **)*result )
  {
    if ( result[7] == a1 )
    {
      return result;
    }
  }
  return 0LL;
}
