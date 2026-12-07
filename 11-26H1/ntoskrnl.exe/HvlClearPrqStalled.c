/*
 * XREFs of HvlClearPrqStalled
 * Callers:
 *     <none>
 * Callees:
 *     HvcallFastExtended
 *     HvlpHvToNtStatus
 */

__int64 __fastcall HvlClearPrqStalled(unsigned int a1)
{
  unsigned __int16 v1; // ax
  __int64 v3; // [rsp+30h] [rbp-18h] BYREF

  v3 = a1;
  v1 = HvcallFastExtended(65705LL, &v3, 8u, 0LL, 0);
  return HvlpHvToNtStatus(v1);
}
