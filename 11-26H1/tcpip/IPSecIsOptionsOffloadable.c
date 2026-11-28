/*
 * XREFs of IPSecIsOptionsOffloadable @ 0x14019F98C
 * Callers:
 *     IPSecSendOffload @ 0x140271D80 (IPSecSendOffload.c)
 * Callees:
 *     IPSecOffloadV4OptionsCapableInterfacesPresent @ 0x14026C89C (IPSecOffloadV4OptionsCapableInterfacesPresent.c)
 *     IPSecOffloadV6ExtensionsCapableInterfacesPresent @ 0x14026C8B0 (IPSecOffloadV6ExtensionsCapableInterfacesPresent.c)
 *     IPsecIsOptionsOffloadableOnInterface @ 0x1402723D8 (IPsecIsOptionsOffloadableOnInterface.c)
 */

bool __fastcall IPSecIsOptionsOffloadable(__int64 a1, int a2)
{
  return (a2 || (unsigned __int8)IPSecOffloadV4OptionsCapableInterfacesPresent())
      && (a2 != 41 || (unsigned __int8)IPSecOffloadV6ExtensionsCapableInterfacesPresent())
      && (unsigned __int8)IPsecIsOptionsOffloadableOnInterface() != 0;
}
