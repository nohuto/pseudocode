/*
 * XREFs of IPSecOffloadV6ExtensionsCapableInterfacesPresent @ 0x14026C8B0
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x14019F98C (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadV6ExtensionsCapableInterfacesPresent()
{
  return gIPSecNumV6ExtHeadersIf != 0;
}
