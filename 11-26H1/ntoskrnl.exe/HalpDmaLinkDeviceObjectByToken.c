/*
 * XREFs of HalpDmaLinkDeviceObjectByToken
 * Callers:
 *     <none>
 * Callees:
 *     HalpDmaFindDeviceObjectByToken
 *     HalpDmaInsertDeviceObjectByToken
 */

__int64 __fastcall HalpDmaLinkDeviceObjectByToken(__int64 a1, __int64 a2)
{
  if ( a2 )
  {
    return HalpDmaInsertDeviceObjectByToken(a1, a2, 0);
  }
  HalpDmaFindDeviceObjectByToken(a1, 1, 0);
  return 0LL;
}
