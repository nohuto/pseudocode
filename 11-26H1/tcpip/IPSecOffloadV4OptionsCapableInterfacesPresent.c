/*
 * XREFs of IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x14026C89C
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x14019F98C (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

bool IPSecOffloadV4OptionsCapableInterfacesPresent()
{
  return gIPSecNumV4OptionsIf != 0;
}
