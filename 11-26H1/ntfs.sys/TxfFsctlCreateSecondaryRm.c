/*
 * XREFs of TxfFsctlCreateSecondaryRm
 * Callers:
 *     TxfFsctl
 *     TxfFsctlWriteBackupInformation
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedVcb
 *     NtfsDecrementCloseCounts
 *     NtfsIsFileDeleteable
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAddTxfDataAttribute
 *     TxfCloseInternalTxfDirectory
 *     TxfDeleteTxfRmcb
 *     TxfInitializeRootDirScb
 *     TxfInitializeTxfDir
 *     TxfSetupTxfRmcbForFcb
 *     TxfUpdateTxfDataAttributeMembers
 */

__int64 __fastcall TxfFsctlCreateSecondaryRm(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 QuadPart; // rsi
  LARGE_INTEGER *v9; // rdi
  LARGE_INTEGER v11; // rcx
  ULONG LowPart; // eax
  unsigned int v13; // r8d
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // [rsp+98h] [rbp-A8h]
  char v18; // [rsp+E8h] [rbp-58h]
  char v19; // [rsp+150h] [rbp+10h] BYREF
  LARGE_INTEGER *v20; // [rsp+160h] [rbp+20h]

  v5 = 0;
  v6 = *(_QWORD *)(a1 + 104);
  v7 = *(_QWORD *)(v6 + 6248);
  QuadPart = 0LL;
  v9 = *(LARGE_INTEGER **)(*(_QWORD *)(a2 + 24) + 184LL);
  v20 = v9;
  v18 = 0;
  if ( (*(_DWORD *)(v6 + 4) & 0x2000000) == 0 )
  {
    if ( v9[40].QuadPart != v7 )
    {
      v5 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2914D5u);
      }
      return v5;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL), 1u);
    NtfsAcquireSharedVcb(a1, *(_QWORD *)(v7 + 16), 1);
    NtfsAcquireExclusiveFcb(a1, (__int64)v9, 0LL, 0);
    v11 = v9[40];
    if ( v11.QuadPart != *(_QWORD *)(*(_QWORD *)(v11.QuadPart + 16) + 6248LL)
      || (LowPart = v9[1].LowPart, LowPart == 5)
      || *(_DWORD *)(v11.QuadPart + 88) == LowPart
      || v9[2].HighPart > 1u
      || !NtfsIsFileDeleteable(a1, (__int64)v9, &v19) )
    {
      v5 = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_24;
      }
      v13 = 2692345;
    }
    else
    {
      if ( (v9->HighPart & 0x40000) == 0 )
      {
        TxfSetupTxfRmcbForFcb((__int64)v9, (LARGE_INTEGER *)&v9[1].QuadPart, 1);
        QuadPart = v9[40].QuadPart;
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(QuadPart + 24) + 912LL), 1u);
        v18 = 1;
        *(_DWORD *)(QuadPart + 584) = 1;
        TxfInitializeRootDirScb((_DWORD *)a1, QuadPart, v9);
        TxfAddTxfDataAttribute((_DWORD *)a1, QuadPart, v9, 0LL, 1, 0, 0LL);
        if ( a3 )
        {
          *(_DWORD *)(QuadPart + 584) = *(_DWORD *)(a3 + 48);
          TxfUpdateTxfDataAttributeMembers(
            (_DWORD *)a1,
            v9,
            a3 + 24,
            *(_DWORD *)(a3 + 12) & 3,
            v17,
            *(_DWORD *)(a3 + 12) & 3,
            0,
            (_QWORD *)(a3 + 24),
            (_QWORD *)(a3 + 32),
            (_QWORD *)(a3 + 40),
            0LL,
            0LL,
            (int *)(a3 + 48));
        }
        else
        {
          TxfUpdateTxfDataAttributeMembers(
            (_DWORD *)a1,
            v9,
            v14,
            v15,
            v17,
            0,
            0,
            0LL,
            0LL,
            0LL,
            0LL,
            0LL,
            (int *)(QuadPart + 584));
        }
        TxfInitializeTxfDir(a1, (_QWORD *)QuadPart, 1u, 0, 1);
        TxfCloseInternalTxfDirectory((_QWORD *)QuadPart);
        *(_DWORD *)(QuadPart + 128) |= 1u;
        goto LABEL_24;
      }
      v5 = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_24:
        if ( QuadPart )
        {
          v16 = *(_QWORD *)(QuadPart + 96);
          if ( v16 )
          {
            NtfsDecrementCloseCounts(a1, v16, 0LL, 0, 0, 1, 0LL);
            *(_QWORD *)(QuadPart + 96) = 0LL;
          }
        }
        NtfsReleaseFcbEx(a1, (__int64)v9, 0);
        NtfsReleaseVcb(a1, *(_QWORD *)(v7 + 16));
        if ( v18 )
        {
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(QuadPart + 24) + 912LL));
        }
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 912LL));
        return v5;
      }
      v13 = 2692362;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v13);
    goto LABEL_24;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2914CCu);
  }
  return 3221225634LL;
}
