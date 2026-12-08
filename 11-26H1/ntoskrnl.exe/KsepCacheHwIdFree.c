/*
 * XREFs of KsepCacheHwIdFree
 * Callers:
 *     <none>
 * Callees:
 *     KsepPoolFreePaged
 *     KsepStringFree
 */

void __fastcall KsepCacheHwIdFree(void *a1)
{
  if ( a1 )
  {
    KsepStringFree((UNICODE_STRING *)((char *)a1 + 40));
    KsepPoolFreePaged(a1);
  }
}
