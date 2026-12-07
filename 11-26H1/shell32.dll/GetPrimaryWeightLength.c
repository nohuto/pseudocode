/*
 * XREFs of ?GetPrimaryWeightLength@@YAKW4SEARCHKEY_FLAGS@@E@Z
 * Callers:
 *     ?FillSearchKeyBuffer@@YAXW4SEARCHKEY_FLAGS@@PEAEKKK1K@Z
 *     ?ValidateAndCalculateSearchKeyLength@@YAKW4SEARCHKEY_FLAGS@@PEAEKPEAK2@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPrimaryWeightLength(char a1, char a2)
{
  __int64 result; // rax

  if ( (unsigned __int8)(a2 + 87) <= 6u )
  {
    return 3LL;
  }
  result = 2LL;
  if ( (a1 & 2) != 0 )
  {
    return 3 - (unsigned int)((unsigned __int8)(a2 + 64) > 0x39u);
  }
  return result;
}
