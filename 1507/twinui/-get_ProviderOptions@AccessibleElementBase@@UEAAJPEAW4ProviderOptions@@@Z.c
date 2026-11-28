/*
 * XREFs of ?get_ProviderOptions@AccessibleElementBase@@UEAAJPEAW4ProviderOptions@@@Z @ 0x180157260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall AccessibleElementBase::get_ProviderOptions(AccessibleElementBase *this, enum ProviderOptions *a2)
{
  *a2 = ProviderOptions_UseComThreading|ProviderOptions_ServerSideProvider;
  return 0LL;
}
