/*
 * XREFs of ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18004661C
 * Callers:
 *     ??0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z @ 0x180044E08 (--0CDefView@@QEAA@PEAUIShellFolderViewCB@@PEAUIShellView@@@Z.c)
 *     ??$Start@AEAUtagPOINT@@U_GUID@@@ContextMenu@FileExplorerTelemetry@@SA?AV01@AEAUtagPOINT@@$$QEAU_GUID@@@Z @ 0x1800465B8 (--$Start@AEAUtagPOINT@@U_GUID@@@ContextMenu@FileExplorerTelemetry@@SA-AV01@AEAUtagPOINT@@$$QEAU_.c)
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x18004DED0 (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 *     ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z @ 0x1803449D0 (-SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z.c)
 * Callees:
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 */

__int64 __fastcall wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi

  *(_QWORD *)a1 = &wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  v3 = a1 + 8;
  *(_DWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 72) = 0;
  v4 = a1 + 48;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = a2;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 240) = 0LL;
  *(_QWORD *)(a1 + 248) = 0LL;
  memset_0((void *)(a1 + 88), 0, 0x98uLL);
  *(_DWORD *)(a1 + 256) = 1;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_QWORD *)(a1 + 272) = v3;
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = a1;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_DWORD *)(a1 + 312) = 0;
  *(_QWORD *)(a1 + 320) = v4;
  *(_BYTE *)(a1 + 328) = 0;
  return a1;
}
