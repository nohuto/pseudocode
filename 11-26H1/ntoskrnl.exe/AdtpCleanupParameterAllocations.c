/*
 * XREFs of AdtpCleanupParameterAllocations
 * Callers:
 *     AdtpWriteToEtw
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall AdtpCleanupParameterAllocations(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rbx

  if ( a3 )
  {
    v6 = 0LL;
    do
    {
      if ( *(_BYTE *)(a1 + v6) )
      {
        ExFreePoolWithTag(*(PVOID *)(a2 + 16LL * (unsigned int)v6), 0);
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 < a3 );
  }
}
