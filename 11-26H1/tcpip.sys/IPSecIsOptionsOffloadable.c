/*
 * XREFs of IPSecIsOptionsOffloadable
 * Callers:
 *     IPSecSendOffload
 * Callees:
 *     IPsecIsOptionsOffloadableOnInterface
 *     IPSecOffloadV4OptionsCapableInterfacesPresent
 *     IPSecOffloadV6ExtensionsCapableInterfacesPresent
 */

bool __fastcall IPSecIsOptionsOffloadable(_QWORD *a1, int a2)
{
  return (a2 || IPSecOffloadV4OptionsCapableInterfacesPresent())
      && (a2 != 41 || IPSecOffloadV6ExtensionsCapableInterfacesPresent())
      && IPsecIsOptionsOffloadableOnInterface(a1, a2);
}
