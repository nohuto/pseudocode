/*
 * XREFs of ShowNetworkOptionEnabled @ 0x1802E75D0
 * Callers:
 *     <none>
 * Callees:
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z @ 0x1802E704C (-NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z.c)
 */

_BOOL8 ShowNetworkOptionEnabled()
{
  return NamespaceRestrictionOptionEnabled(L"AllowOptionToShowNetwork");
}
