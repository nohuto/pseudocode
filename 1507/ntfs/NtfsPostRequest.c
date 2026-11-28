/*
 * XREFs of NtfsPostRequest @ 0x1C0002ECC
 * Callers:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0006EC0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C002014C (NtfsAsyncCachedReadRequest.c)
 *     NtfsCommonSetEa @ 0x1C0099950 (NtfsCommonSetEa.c)
 *     NtfsFsdFileSystemControl @ 0x1C00BD860 (NtfsFsdFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 *     NtfsQueryDirectory @ 0x1C00C6420 (NtfsQueryDirectory.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1C00EBCF0 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 *     NtfsQueryViewIndex @ 0x1C011B738 (NtfsQueryViewIndex.c)
 *     NtfsSetShortNameInfo @ 0x1C0174580 (NtfsSetShortNameInfo.c)
 *     NtfsCommonSetQuota @ 0x1C0190B94 (NtfsCommonSetQuota.c)
 * Callees:
 *     NtfsPrePostIrpInternal @ 0x1C0007234 (NtfsPrePostIrpInternal.c)
 *     NtfsAddToWorkqueInternal @ 0x1C001DF2C (NtfsAddToWorkqueInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddToNewThread @ 0x1C004A6E4 (NtfsAddToNewThread.c)
 */

__int64 __fastcall NtfsPostRequest(_DWORD *StartContext, __int64 a2, int a3, char a4)
{
  char v5; // si
  __int64 v8; // r8
  __int64 v9; // r9

  v5 = a3;
  LOBYTE(a3) = 1;
  NtfsPrePostIrpInternal((_DWORD)StartContext, a2, a3, 0, 1);
  StartContext[3] &= ~1u;
  if ( (StartContext[1] & 0x4000000) == 0 )
  {
    if ( a4 )
    {
      v9 = 0LL;
    }
    else
    {
      LOBYTE(v9) = 1;
      if ( v5 )
      {
        LOBYTE(v8) = 1;
LABEL_5:
        NtfsAddToWorkqueInternal(StartContext, a2, v8, v9);
        goto LABEL_6;
      }
    }
    v8 = 0LL;
    goto LABEL_5;
  }
  NtfsAddToNewThread(StartContext);
LABEL_6:
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2425455LL);
  return 259LL;
}
