/*
 * XREFs of MiPageSizeToPteLevel
 * Callers:
 *     MiCreateUserPhysicalViewCharges
 *     MiProtectAwePrepare
 *     MiVadPageTableChargeLevel
 *     MiWriteAwePtesPrepare
 *     NtMapUserPhysicalPages
 * Callees:
 *     <none>
 */

__int64 __fastcall MiPageSizeToPteLevel(unsigned __int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  do
  {
    if ( a1 <= MiPageSizes[2LL - (unsigned int)result] )
    {
      break;
    }
    result = (unsigned int)(result + 1);
  }
  while ( (int)result <= 3 );
  return result;
}
