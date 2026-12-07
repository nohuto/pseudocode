/*
 * XREFs of CmpRecheckHiveVolumePolicy
 * Callers:
 *     CmpCreateHive
 *     CmpFinishSystemHivesLoad
 *     CmpHandlePageFileOpenNotification
 *     CmpLoadKeyCommon
 * Callees:
 *     CmpAdjustFileCFSafety
 *     CmpArmLazyWriter
 *     CmpLockRegistry
 *     CmpUnlockRegistry
 *     CmpVolumeContextCanHiveSectionBeExtended
 *     CmpVolumeContextMustHiveFilePagesBeKeptLocal
 *     HvLockHiveFlusherExclusive
 *     HvMarkHiveWithNoSectionExtend
 *     HvUnlockHiveFilePages
 *     HvUnlockHiveFlusherExclusive
 *     HvViewMapContainsLockedPages
 */

void __fastcall CmpRecheckHiveVolumePolicy(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  struct _KLOCK_ENTRIES *v4; // r9
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  int v9; // ecx
  bool v10; // cf
  __int64 v11; // rcx
  int v12; // ebx

  CmpLockRegistry();
  HvLockHiveFlusherExclusive(a1);
  v5 = *(_QWORD *)(a1 + 4800);
  if ( !v5 )
  {
    goto LABEL_8;
  }
  if ( CmpVolumeContextMustHiveFilePagesBeKeptLocal(*(_QWORD *)(a1 + 4800), v2, v3, v4)
    || (v9 = *(_DWORD *)(a1 + 4120), (v9 & 0x20) != 0) )
  {
    if ( HvViewMapContainsLockedPages(a1 + 224) )
    {
      CmpArmLazyWriter(2, 0LL, 0);
    }
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(a1 + 160) & 0x8000) == 0 )
  {
    v10 = (v9 & 0x10000) != 0;
    v11 = a1;
    if ( v10 )
    {
LABEL_11:
      HvUnlockHiveFilePages(v11);
      goto LABEL_6;
    }
    HvUnlockHiveFlusherExclusive(a1);
    CmpUnlockRegistry();
    v12 = CmpAdjustFileCFSafety(*(HANDLE *)(a1 + 1544), 1);
    CmpLockRegistry();
    HvLockHiveFlusherExclusive(a1);
    if ( v12 >= 0 )
    {
      *(_DWORD *)(a1 + 4120) |= 0x10000u;
      v11 = a1;
      goto LABEL_11;
    }
  }
LABEL_6:
  if ( !CmpVolumeContextCanHiveSectionBeExtended(v5, v6, v7, v8) )
  {
    HvMarkHiveWithNoSectionExtend(a1);
  }
LABEL_8:
  HvUnlockHiveFlusherExclusive(a1);
  CmpUnlockRegistry();
}
