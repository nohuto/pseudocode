/*
 * XREFs of IPSecSATrafficLookupComparisonCallback @ 0x14027AFF0
 * Callers:
 *     <none>
 * Callees:
 *     IPSecSATrafficLookupComparisonCallbackV6 @ 0x140268508 (IPSecSATrafficLookupComparisonCallbackV6.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x14027B044 (IPSecSATrafficLookupComparisonCallbackV4.c)
 */

__int64 __fastcall IPSecSATrafficLookupComparisonCallback(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax

  v4 = 0LL;
  if ( a1 )
  {
    if ( !a2 || (v4 = a1 - 40, (a2[47] & 4) == 0) )
      v4 = a1 - 16;
  }
  if ( *a2 != *(_DWORD *)(v4 + 120) )
    return 0LL;
  if ( *a2 == 4 )
    return IPSecSATrafficLookupComparisonCallbackV4(a1, a2, a3);
  return IPSecSATrafficLookupComparisonCallbackV6(a1, (__int64)a2, a3, a4);
}
