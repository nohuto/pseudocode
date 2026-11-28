/*
 * XREFs of FreeKRpcMemory @ 0x1401F1188
 * Callers:
 *     EfspPostCreateImpersonateAndGetData @ 0x1401F04A4 (EfspPostCreateImpersonateAndGetData.c)
 *     EfsDecryptFek @ 0x1401F0758 (EfsDecryptFek.c)
 *     EfspPostCreate @ 0x1401F0CFC (EfspPostCreate.c)
 * Callees:
 *     MIDL_user_free @ 0x1401F0A70 (MIDL_user_free.c)
 */

void __fastcall FreeKRpcMemory(void *a1)
{
  if ( a1 )
    MIDL_user_free(a1);
}
