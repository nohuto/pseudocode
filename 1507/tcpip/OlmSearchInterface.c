/*
 * XREFs of OlmSearchInterface @ 0x1C009A43C
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x1C00995A0 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyAddInterface @ 0x1C0099968 (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C009A21C (OlmNotifyOffloadEventInterface.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1C0123CBC (OlmNotifyRscIncompatibleCallout.c)
 *     OlmNotifyWakeEventInterface @ 0x1C01240D8 (OlmNotifyWakeEventInterface.c)
 * Callees:
 *     <none>
 */

PVOID *__fastcall OlmSearchInterface(int a1)
{
  PVOID *result; // rax

  for ( result = (PVOID *)InterfaceList; result != &InterfaceList; result = (PVOID *)*result )
  {
    if ( *((_DWORD *)result + 4) == a1 )
      return result;
  }
  return 0LL;
}
