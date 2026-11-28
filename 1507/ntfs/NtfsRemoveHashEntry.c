/*
 * XREFs of NtfsRemoveHashEntry @ 0x1C00A20D8
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0005030 (NtfsTeardownFromLcb.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0023530 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsDeleteScb @ 0x1C00A5150 (NtfsDeleteScb.c)
 *     NtfsFullDeleteLcb @ 0x1C00A65A0 (NtfsFullDeleteLcb.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00A6A50 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C00ACC38 (NtfsCreateNewFile.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00D8A68 (NtfsCleanupLinkForRemoval.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D8B20 (NtfsRemoveSupersededTarget.c)
 *     NtfsClearRecursiveLcb @ 0x1C00DA234 (NtfsClearRecursiveLcb.c)
 *     NtfsDeleteFile @ 0x1C00E14B0 (NtfsDeleteFile.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C019FD70 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsCombineLcbs @ 0x1C01A7D38 (NtfsCombineLcbs.c)
 *     NtfsDeleteNormalizedName @ 0x1C01A7F90 (NtfsDeleteNormalizedName.c)
 *     TxfDeleteFile @ 0x1C01ADDB4 (TxfDeleteFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01C973C (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C01CB2B8 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C01CCB58 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     WPP_SF_qDqZ @ 0x1C00391AC (WPP_SF_qDqZ.c)
 */

__int64 __fastcall NtfsRemoveHashEntry(_DWORD *a1, int a2, __int64 a3)
{
  unsigned int v6; // r14d
  unsigned int v7; // eax
  __int64 v8; // r15
  unsigned __int64 v9; // r12
  _QWORD *v10; // rsi
  _QWORD *v11; // rcx

  v6 = 0;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    WPP_SF_qDqZ(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  ExAcquirePushLockSharedEx(a1 + 4, 0LL);
  v7 = a2 & (*a1 - 1);
  if ( v7 < a1[1] )
    v7 = a2 & (2 * *a1 - 1);
  v8 = 16LL * (v7 & 0x3FF);
  v9 = (unsigned __int64)v7 >> 10;
  ExAcquirePushLockExclusiveEx(*(_QWORD *)&a1[2 * v9 + 6] + v8 + 8, 0LL);
  v10 = (_QWORD *)(v8 + *(_QWORD *)&a1[2 * v9 + 6]);
  if ( *v10 )
  {
    do
    {
      v11 = (_QWORD *)*v10;
      if ( *(_DWORD *)(*v10 + 16LL) == a2 && v11[1] == a3 )
      {
        *v10 = *v11;
        ExFreePoolWithTag(v11, 0);
      }
      else
      {
        v10 = (_QWORD *)*v10;
        ++v6;
      }
    }
    while ( *v10 );
    if ( v6 > 5 && !a1[2] && *a1 < 0x8000u )
      a1[2] = 1;
  }
  ExReleasePushLockEx(*(_QWORD *)&a1[2 * v9 + 6] + v8 + 8, 0LL);
  return ExReleasePushLockEx(a1 + 4, 0LL);
}
