/*
 * XREFs of RtlpHpLfhSubsegmentCountEmptyUnits
 * Callers:
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhOwnerRunMaintenance
 *     RtlpHpLfhSubsegmentFree
 *     RtlpHpLfhSubsegmentReformatAsMulti
 * Callees:
 *     RtlpHpLfhSubsegmentFindEmptyUnits
 */

__int64 __fastcall RtlpHpLfhSubsegmentCountEmptyUnits(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int i; // ebx
  int EmptyUnits; // eax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v6 = 0;
  for ( i = 0; v1 < *(unsigned __int8 *)(a1 + 39); v1 = v6 + EmptyUnits )
  {
    EmptyUnits = RtlpHpLfhSubsegmentFindEmptyUnits(a1, v1, &v6);
    if ( EmptyUnits == -1 )
    {
      break;
    }
    i += v6;
  }
  return i;
}
