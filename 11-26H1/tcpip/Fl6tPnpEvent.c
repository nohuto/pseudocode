/*
 * XREFs of Fl6tPnpEvent @ 0x140123230
 * Callers:
 *     <none>
 * Callees:
 *     FlPnpEvent @ 0x1401232BC (FlPnpEvent.c)
 */

__int64 __fastcall Fl6tPnpEvent(__int64 a1, __int64 a2)
{
  if ( a1 )
    return FlPnpEvent();
  if ( *(_DWORD *)(a2 + 8) == 6 )
    byte_14022B7D8 = 1;
  return 0LL;
}
