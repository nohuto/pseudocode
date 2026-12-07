/*
 * XREFs of ShowNetworkOptionEnabled
 * Callers:
 *     <none>
 * Callees:
 *     ?NamespaceRestrictionOptionEnabled@@YA_NPEBG@Z
 */

_BOOL8 ShowNetworkOptionEnabled()
{
  return NamespaceRestrictionOptionEnabled(L"AllowOptionToShowNetwork");
}
