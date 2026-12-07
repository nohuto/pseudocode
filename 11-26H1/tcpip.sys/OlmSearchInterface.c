/*
 * XREFs of OlmSearchInterface
 * Callers:
 *     OlmNotifyAddInterface
 *     OlmNotifyDeleteInterface
 *     OlmNotifyOffloadEventInterface
 *     OlmNotifyWakeEventInterface
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmSearchInterface(int a1)
{
  __int64 result; // rax

  for ( result = InterfaceList; (__int64 *)result != &InterfaceList; result = *(_QWORD *)result )
  {
    if ( *(_DWORD *)(result + 100) == a1 )
    {
      return result;
    }
  }
  return 0LL;
}
