/*
 * XREFs of PolicyManager_FreeBinaryValue @ 0x1801F5E24
 * Callers:
 *     ?EnterprisePolicyManagerStore_GetBinaryPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAPEAEPEAK@Z @ 0x1801F5F1C (-EnterprisePolicyManagerStore_GetBinaryPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG11PEAPEAE.c)
 *     ?EnterprisePolicyManagerStore_GetCurrentPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG1PEAUtagVARIANT@@@Z @ 0x1801F7198 (-EnterprisePolicyManagerStore_GetCurrentPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG1PEAUtag.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PolicyManager_FreeBinaryValue(void *a1)
{
  if ( a1 )
    CoTaskMemFree(a1);
  return 0LL;
}
