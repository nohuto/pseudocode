/*
 * XREFs of OlmSearchInterface @ 0x140001A6C
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x140001300 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyAddInterface @ 0x1400015CC (OlmNotifyAddInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1400018CC (OlmNotifyOffloadEventInterface.c)
 *     OlmNotifyWakeEventInterface @ 0x140162A14 (OlmNotifyWakeEventInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmSearchInterface(int a1)
{
  __int64 result; // rax

  for ( result = InterfaceList; (__int64 *)result != &InterfaceList; result = *(_QWORD *)result )
  {
    if ( *(_DWORD *)(result + 100) == a1 )
      return result;
  }
  return 0LL;
}
