/*
 * XREFs of IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x1C01FD0A0
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C0174D3C (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     <none>
 */

_BOOL8 IPSecOffloadV4OptionsCapableInterfacesPresent()
{
  return gIPSecNumV4OptionsIf != 0;
}
