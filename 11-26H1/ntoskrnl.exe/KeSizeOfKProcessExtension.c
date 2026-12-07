/*
 * XREFs of KeSizeOfKProcessExtension
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     KiAbComputeAutoBoostProcessStateSize
 */

__int64 __fastcall KeSizeOfKProcessExtension(char a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rax

  if ( (a1 & 4) != 0 )
  {
    v1 = KiAbComputeAutoBoostProcessStateSize();
    v3 = v2 + v1;
  }
  else
  {
    v3 = 24LL * (unsigned __int16)KiMaximumGroups;
  }
  return v3 + 616;
}
