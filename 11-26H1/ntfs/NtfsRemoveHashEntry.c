/*
 * XREFs of NtfsRemoveHashEntry @ 0x140200CC0
 * Callers:
 *     NtfsRepairDeleteIndexEntryByName @ 0x1400EF214 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsClearPrefixHashForTree @ 0x1400F434C (NtfsClearPrefixHashForTree.c)
 *     TxfDoSetShortNameWork @ 0x140109C84 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x14010B058 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfDeleteFile @ 0x14016E8F8 (TxfDeleteFile.c)
 *     NtfsDeleteScb @ 0x14017D800 (NtfsDeleteScb.c)
 *     NtfsTeardownFromLcb @ 0x14017E3E0 (NtfsTeardownFromLcb.c)
 *     NtfsFullDeleteLcb @ 0x14017FDB0 (NtfsFullDeleteLcb.c)
 *     NtfsRenameToPrivateDir @ 0x140183C9C (NtfsRenameToPrivateDir.c)
 *     NtfsRemoveSupersededTarget @ 0x1401B3A6C (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401CDFC0 (NtfsOpenExistingPrefixFcb.c)
 *     TxfDoAddRemoveNameWork @ 0x1401E7A94 (TxfDoAddRemoveNameWork.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1401F7670 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCombineLcbs @ 0x140200B08 (NtfsCombineLcbs.c)
 *     NtfsDeleteNormalizedName @ 0x1402058B0 (NtfsDeleteNormalizedName.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 * Callees:
 *     McTemplateU0pdpw_EtwWriteTransfer @ 0x14004A414 (McTemplateU0pdpw_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsRemoveHashEntry(__int64 a1, _DWORD *a2, int a3, __int64 a4)
{
  unsigned int v4; // esi
  unsigned __int64 v8; // rax
  _DWORD *v9; // r12
  __int64 v10; // r15
  _QWORD **v11; // rdi
  _QWORD *v12; // rax

  v4 = 0;
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80000000LL) != 0 )
  {
    McTemplateU0pdpw_EtwWriteTransfer(
      *(unsigned __int16 *)(a4 + 72) >> 1,
      (__int64)a2,
      (__int64)a2,
      a3,
      a4,
      *(_WORD *)(a4 + 72) >> 1,
      *(_QWORD *)(a4 + 80));
  }
  ExAcquirePushLockSharedEx(a2 + 4, 0LL);
  v8 = a3 & (unsigned int)(*a2 - 1);
  if ( (unsigned int)v8 < a2[1] )
    v8 = a3 & (unsigned int)(2 * *a2 - 1);
  v9 = &a2[2 * (v8 >> 10)];
  v10 = 16 * (v8 & 0x3FF);
  ExAcquirePushLockExclusiveEx(v10 + *((_QWORD *)v9 + 3) + 8LL, 0LL);
  v11 = (_QWORD **)(v10 + *((_QWORD *)v9 + 3));
  v12 = *v11;
  if ( *v11 )
  {
    do
    {
      if ( *((_DWORD *)v12 + 4) == a3 && v12[1] == a4 )
      {
        *v11 = (_QWORD *)*v12;
        ExFreePoolWithTag(v12, 0);
      }
      else
      {
        v11 = (_QWORD **)v12;
        ++v4;
      }
      v12 = *v11;
    }
    while ( *v11 );
    if ( v4 > 5 && !a2[2] && *a2 < 0x8000u )
      a2[2] = 1;
  }
  ExReleasePushLockEx(v10 + 8 + *((_QWORD *)v9 + 3), 0LL);
  return ExReleasePushLockEx(a2 + 4, 0LL);
}
