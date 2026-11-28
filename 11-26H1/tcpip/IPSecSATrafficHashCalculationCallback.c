/*
 * XREFs of IPSecSATrafficHashCalculationCallback @ 0x1402809D0
 * Callers:
 *     <none>
 * Callees:
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1402809F4 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x140280A6C (IPSecSATrafficHashCalculationCallbackV6.c)
 */

__int64 __fastcall IPSecSATrafficHashCalculationCallback(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecSATrafficHashCalculationCallbackV4();
  else
    return IPSecSATrafficHashCalculationCallbackV6();
}
