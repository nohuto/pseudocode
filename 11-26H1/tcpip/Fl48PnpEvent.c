/*
 * XREFs of Fl48PnpEvent @ 0x140123260
 * Callers:
 *     <none>
 * Callees:
 *     FlPnpEvent @ 0x1401232BC (FlPnpEvent.c)
 */

__int64 __fastcall Fl48PnpEvent(__int64 a1, __int64 a2)
{
  if ( a1 )
    return FlPnpEvent();
  if ( *(_DWORD *)(a2 + 8) == 6 )
    byte_14022B198 = 1;
  return 0LL;
}
