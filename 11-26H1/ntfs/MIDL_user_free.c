/*
 * XREFs of MIDL_user_free @ 0x1401F0A70
 * Callers:
 *     FreeKRpcMemory @ 0x1401F1188 (FreeKRpcMemory.c)
 * Callees:
 *     <none>
 */

void __stdcall MIDL_user_free(void *a1)
{
  if ( a1 )
    ExFreePoolWithTag(a1, 0);
}
