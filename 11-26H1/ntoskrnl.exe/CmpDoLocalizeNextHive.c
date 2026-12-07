/*
 * XREFs of CmpDoLocalizeNextHive
 * Callers:
 *     <none>
 * Callees:
 *     CmpAcquireShutdownRundown
 *     CmpGetNextActiveHive
 *     CmpLockHiveListShared
 *     CmpLockRegistry
 *     CmpReleaseShutdownRundown
 *     CmpUnlockHiveList
 *     CmpUnlockRegistry
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     HvLockHiveFlusherShared
 *     HvLockHiveWriter
 *     HvpViewMapConvertLockedPagesToCOWByPolicy
 *     HvUnlockHiveFlusherShared
 *     HvUnlockHiveWriter
 */

char __fastcall CmpDoLocalizeNextHive(_BYTE *a1, __int64 *a2)
{
  __int64 v2; // r8
  char v3; // si
  _EX_RUNDOWN_REF *NextActiveHive; // rdi
  _EX_RUNDOWN_REF *Count; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  int locked; // ebx

  v2 = 10000000LL * (unsigned int)dword_140E022D4;
  *a2 = v2;
  *a1 = 0;
  if ( !(unsigned __int8)CmpAcquireShutdownRundown(a1, a2, v2) )
  {
    return 1;
  }
  v3 = 0;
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
    CmpLockRegistry();
    if ( (NextActiveHive[32].Count & 4) != 0 )
    {
      HvLockHiveFlusherShared((__int64)NextActiveHive, v6, v7, v8);
      HvLockHiveWriter((__int64)NextActiveHive);
      locked = HvpViewMapConvertLockedPagesToCOWByPolicy((ULONG_PTR)&NextActiveHive[28]);
      HvUnlockHiveWriter((__int64)NextActiveHive);
      HvUnlockHiveFlusherShared((__int64)NextActiveHive);
      if ( locked < 0 )
      {
        CmpUnlockRegistry();
        ExReleaseRundownProtection_0(NextActiveHive + 205);
        v3 = 1;
        break;
      }
    }
    CmpUnlockRegistry();
    NextActiveHive = CmpGetNextActiveHive(NextActiveHive);
  }
  CmpReleaseShutdownRundown();
  return v3;
}
