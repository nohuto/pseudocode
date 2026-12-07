/*
 * XREFs of HvpAdjustHiveFreeDisplay
 * Callers:
 *     HvFreeHivePartial
 *     HvHiveStartMemoryBacked
 *     HvLoadHive
 *     HvpAddBin
 *     HvpPerformLogFileRecovery
 * Callees:
 *     HvpAdjustBitmap
 */

__int64 __fastcall HvpAdjustHiveFreeDisplay(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // rbp
  __int64 i; // rbx
  __int64 result; // rax

  v3 = a3;
  if ( a2 > 0x7FFFE000 )
  {
    return 3221225804LL;
  }
  for ( i = 0LL; (unsigned int)i < 0x18; i = (unsigned int)(i + 1) )
  {
    result = HvpAdjustBitmap(a1, a2, a1 + 632 * v3 + 24 * (i + 13));
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  return 0LL;
}
