/*
 * XREFs of HvIsInPlaceBaseBlockValid
 * Callers:
 *     HvHiveStartMemoryBacked
 * Callees:
 *     HvpHeaderCheckSum
 */

bool __fastcall HvIsInPlaceBaseBlockValid(_DWORD *a1)
{
  unsigned int v1; // eax
  int v2; // eax
  __int64 v3; // rcx

  if ( *a1 != 1718052210 )
  {
    return 0;
  }
  if ( a1[7] )
  {
    return 0;
  }
  if ( a1[5] > 1u )
  {
    return 0;
  }
  if ( (unsigned int)(a1[6] - 3) > 3 )
  {
    return 0;
  }
  if ( a1[8] != 1 )
  {
    return 0;
  }
  v1 = a1[10];
  if ( !v1 || (v1 & 0xFFF) != 0 || v1 > 0x7FFFE000 )
  {
    return 0;
  }
  v2 = HvpHeaderCheckSum((__int64)a1);
  return v2 == *(_DWORD *)(v3 + 508);
}
