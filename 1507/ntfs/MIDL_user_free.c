/*
 * XREFs of MIDL_user_free @ 0x1C01EAA30
 * Callers:
 *     EfspPostCreate @ 0x1C01E6CC0 (EfspPostCreate.c)
 *     EfspPostCreateImpersonateAndGetData @ 0x1C01E6FB8 (EfspPostCreateImpersonateAndGetData.c)
 * Callees:
 *     <none>
 */

void __stdcall MIDL_user_free(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
