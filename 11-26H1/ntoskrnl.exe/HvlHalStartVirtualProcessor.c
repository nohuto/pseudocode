/*
 * XREFs of HvlHalStartVirtualProcessor
 * Callers:
 *     <none>
 * Callees:
 *     HvlpStartVirtualProcessor
 *     VslStartSecureProcessor
 */

__int64 __fastcall HvlHalStartVirtualProcessor(unsigned int a1, _OWORD *a2)
{
  if ( VslVsmEnabled )
  {
    return VslStartSecureProcessor(a1, (__int64)a2);
  }
  else
  {
    return HvlpStartVirtualProcessor(a1, a2);
  }
}
