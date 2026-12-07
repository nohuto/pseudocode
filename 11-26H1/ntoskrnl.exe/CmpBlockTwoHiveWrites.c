/*
 * XREFs of CmpBlockTwoHiveWrites
 * Callers:
 *     CmpVirtualBranchIsReplicated
 *     CmpVirtualPathPresent
 *     CmSaveMergedKeys
 * Callees:
 *     CmpDereferenceHive
 *     CmpGetNextActiveHive
 *     CmpLockHiveListShared
 *     CmpReferenceHive
 *     CmpUnlockHiveList
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     HvLockHiveFlusherExclusive
 *     HvUnlockHiveFlusherExclusive
 */

__int64 __fastcall CmpBlockTwoHiveWrites(__int64 a1, __int64 a2, char a3)
{
  char v3; // r15
  char v4; // bp
  _EX_RUNDOWN_REF *NextActiveHive; // rbx
  _EX_RUNDOWN_REF *Count; // r14
  char *v11; // rcx

  v3 = 0;
  v4 = 0;
  NextActiveHive = 0LL;
  CmpLockHiveListShared();
  Count = (_EX_RUNDOWN_REF *)CmpHiveListHead;
  while ( Count != (_EX_RUNDOWN_REF *)&CmpHiveListHead )
  {
    NextActiveHive = Count - 201;
    if ( ExAcquireRundownProtection_0(Count + 4) )
    {
      break;
    }
    Count = (_EX_RUNDOWN_REF *)Count->Count;
    NextActiveHive = 0LL;
  }
  CmpUnlockHiveList();
  while ( NextActiveHive )
  {
    if ( (_EX_RUNDOWN_REF *)a1 == NextActiveHive || (_EX_RUNDOWN_REF *)a2 == NextActiveHive )
    {
      if ( a3 )
      {
        CmpReferenceHive((__int64)NextActiveHive);
      }
      HvLockHiveFlusherExclusive((__int64)NextActiveHive);
      if ( (_EX_RUNDOWN_REF *)a1 == NextActiveHive )
      {
        v3 = 1;
      }
      else
      {
        v4 = 1;
      }
      if ( (!a1 || v3 == 1) && (!a2 || v4 == 1) )
      {
        ExReleaseRundownProtection_0(NextActiveHive + 205);
        break;
      }
    }
    NextActiveHive = CmpGetNextActiveHive(NextActiveHive);
  }
  if ( a1 && !v3 )
  {
    if ( v4 != 1 )
    {
      return 3221225524LL;
    }
    HvUnlockHiveFlusherExclusive(a2);
    if ( !a3 )
    {
      return 3221225524LL;
    }
    v11 = (char *)a2;
    goto LABEL_31;
  }
  if ( !a2 || v4 )
  {
    return 0LL;
  }
  if ( v3 == 1 )
  {
    HvUnlockHiveFlusherExclusive(a1);
    if ( a3 )
    {
      v11 = (char *)a1;
LABEL_31:
      CmpDereferenceHive(v11);
    }
  }
  return 3221225524LL;
}
