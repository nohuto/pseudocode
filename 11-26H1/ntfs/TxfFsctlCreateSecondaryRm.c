/*
 * XREFs of TxfFsctlCreateSecondaryRm @ 0x1400FE9E8
 * Callers:
 *     TxfFsctlWriteBackupInformation @ 0x140101D98 (TxfFsctlWriteBackupInformation.c)
 *     TxfFsctl @ 0x1402476B8 (TxfFsctl.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x14001E280 (NtfsDecrementCloseCounts.c)
 *     TxfCloseInternalTxfDirectory @ 0x1400BC390 (TxfCloseInternalTxfDirectory.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14016E304 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfInitializeRootDirScb @ 0x1401723E0 (TxfInitializeRootDirScb.c)
 *     TxfAddTxfDataAttribute @ 0x1401979E8 (TxfAddTxfDataAttribute.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     TxfInitializeTxfDir @ 0x1401C0E78 (TxfInitializeTxfDir.c)
 *     NtfsIsFileDeleteable @ 0x14020B594 (NtfsIsFileDeleteable.c)
 *     TxfSetupTxfRmcbForFcb @ 0x14020F940 (TxfSetupTxfRmcbForFcb.c)
 *     TxfDeleteTxfRmcb @ 0x14025D4E8 (TxfDeleteTxfRmcb.c)
 */

__int64 __fastcall TxfFsctlCreateSecondaryRm(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // rsi
  __int64 v9; // rdi
  __int64 v11; // r8
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // r8
  unsigned int v15; // r8d
  __int64 v16; // rdx
  int v17; // [rsp+98h] [rbp-A8h]
  char v18; // [rsp+E8h] [rbp-58h]
  char v19; // [rsp+150h] [rbp+10h] BYREF
  __int64 v20; // [rsp+160h] [rbp+20h]

  v5 = 0;
  v6 = *(_QWORD *)(a1 + 104);
  v7 = *(_QWORD *)(v6 + 6248);
  v8 = 0LL;
  v9 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 184LL);
  v20 = v9;
  v18 = 0;
  if ( (*(_DWORD *)(v6 + 4) & 0x2000000) == 0 )
  {
    if ( *(_QWORD *)(v9 + 320) != v7 )
    {
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2914D5u);
      return v5;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
    LOBYTE(v11) = 1;
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v7 + 16), v11);
    NtfsAcquireExclusiveFcb(a1, v9, 0LL, 0);
    v12 = *(_QWORD *)(v9 + 320);
    if ( v12 != *(_QWORD *)(*(_QWORD *)(v12 + 16) + 6248LL)
      || (v13 = *(_DWORD *)(v9 + 8), v13 == 5)
      || *(_DWORD *)(v12 + 88) == v13
      || *(_DWORD *)(v9 + 20) > 1u
      || !(unsigned __int8)NtfsIsFileDeleteable(a1, v9, &v19) )
    {
      v5 = -1073741811;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_24;
      v15 = 2692345;
    }
    else
    {
      if ( (*(_DWORD *)(v9 + 4) & 0x40000) == 0 )
      {
        LOBYTE(v14) = 1;
        TxfSetupTxfRmcbForFcb(v9, v9 + 8, v14);
        v8 = *(_QWORD *)(v9 + 320);
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v8 + 24) + 912LL), 1u);
        v18 = 1;
        *(_DWORD *)(v8 + 584) = 1;
        TxfInitializeRootDirScb(a1);
        TxfAddTxfDataAttribute(a1, 1, 0, 0LL);
        if ( a3 )
        {
          *(_DWORD *)(v8 + 584) = *(_DWORD *)(a3 + 48);
          TxfUpdateTxfDataAttributeMembers(
            a1,
            v9,
            v17,
            *(_DWORD *)(a3 + 12) & 3,
            0,
            a3 + 24,
            a3 + 32,
            a3 + 40,
            0LL,
            0LL,
            a3 + 48);
        }
        else
        {
          TxfUpdateTxfDataAttributeMembers(a1, v9, v17, 0, 0, 0LL, 0LL, 0LL, 0LL, 0LL, v8 + 584);
        }
        TxfInitializeTxfDir(a1, 1);
        TxfCloseInternalTxfDirectory((_QWORD *)v8);
        *(_DWORD *)(v8 + 128) |= 1u;
        goto LABEL_24;
      }
      v5 = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_24:
        if ( v8 )
        {
          v16 = *(_QWORD *)(v8 + 96);
          if ( v16 )
          {
            NtfsDecrementCloseCounts(a1, v16, 0LL, 0, 0, 1, 0LL);
            *(_QWORD *)(v8 + 96) = 0LL;
          }
        }
        NtfsReleaseFcbEx(a1, v9, 0);
        NtfsReleaseVcb(a1, *(_QWORD *)(v7 + 16));
        if ( v18 )
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v8 + 24) + 912LL));
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
        return v5;
      }
      v15 = 2692362;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v15);
    goto LABEL_24;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2914CCu);
  return 3221225634LL;
}
