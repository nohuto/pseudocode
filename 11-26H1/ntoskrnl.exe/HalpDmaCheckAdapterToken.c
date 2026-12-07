/*
 * XREFs of HalpDmaCheckAdapterToken
 * Callers:
 *     <none>
 * Callees:
 *     HalpDmaFindDeviceObjectByToken
 *     HalpDmaInsertDeviceObjectByToken
 */

__int64 __fastcall HalpDmaCheckAdapterToken(__int64 a1)
{
  __int64 result; // rax

  if ( HalpDmaFindDeviceObjectByToken(a1, 0, 1) )
  {
    return 0LL;
  }
  result = HalpDmaInsertDeviceObjectByToken(a1, 0LL, 1);
  if ( (int)result >= 0 )
  {
    return 3221226021LL;
  }
  return result;
}
