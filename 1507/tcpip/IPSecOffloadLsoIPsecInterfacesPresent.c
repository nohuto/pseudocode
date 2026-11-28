/*
 * XREFs of IPSecOffloadLsoIPsecInterfacesPresent @ 0x1C0172C80
 * Callers:
 *     IPSecSendOffload @ 0x1C0208208 (IPSecSendOffload.c)
 * Callees:
 *     <none>
 */

_BOOL8 IPSecOffloadLsoIPsecInterfacesPresent()
{
  return gIPSecNumIPsecLsoOffloadIf != 0;
}
