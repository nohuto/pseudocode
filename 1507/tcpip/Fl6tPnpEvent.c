/*
 * XREFs of Fl6tPnpEvent @ 0x1C0096400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Fl6tPnpEvent(__int64 a1, __int64 a2)
{
  if ( a1 )
    return FlPnpEvent();
  if ( *(_DWORD *)(a2 + 8) == 6 )
    byte_1C01BF050 = 1;
  return 0LL;
}
