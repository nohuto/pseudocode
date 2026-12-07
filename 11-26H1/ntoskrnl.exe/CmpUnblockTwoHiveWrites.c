/*
 * XREFs of CmpUnblockTwoHiveWrites
 * Callers:
 *     CmpVirtualBranchIsReplicated
 *     CmpVirtualPathPresent
 * Callees:
 *     CmpDereferenceHive
 *     HvUnlockHiveFlusherExclusive
 */

void __fastcall CmpUnblockTwoHiveWrites(char *P, char *a2)
{
  if ( P )
  {
    HvUnlockHiveFlusherExclusive((__int64)P);
  }
  if ( a2 )
  {
    HvUnlockHiveFlusherExclusive((__int64)a2);
  }
  if ( P )
  {
    CmpDereferenceHive(P);
  }
  if ( a2 )
  {
    CmpDereferenceHive(a2);
  }
}
