/*
 * XREFs of CreateFileW @ 0x180023690
 * Callers:
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x180005944 (-Register@StateLock@@SAJPEAX@Z.c)
 *     _ExtractVersionResource16W @ 0x180005CD8 (_ExtractVersionResource16W.c)
 *     BasepLoadLibraryAsDataFileInternal @ 0x180023050 (BasepLoadLibraryAsDataFileInternal.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x180023F0C (BasepGetVolumeNameFromReparsePoint.c)
 *     GetVolumeNameForRoot @ 0x180028C40 (GetVolumeNameForRoot.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x180029230 (GetVolumePathNamesForVolumeNameW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x180029CCC (BasepGetVolumeGUIDFromNTName.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18002A504 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     FindFirstVolumeW @ 0x18002A9C0 (FindFirstVolumeW.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18003CFCC (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18003E0FC (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x18003FAC0 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z.c)
 *     ReplaceFileExInternal @ 0x180041BF0 (ReplaceFileExInternal.c)
 *     BasepCopyFileExW @ 0x180045090 (BasepCopyFileExW.c)
 *     CreateFileA @ 0x18005FB10 (CreateFileA.c)
 *     GetTempFileNameW @ 0x180068F40 (GetTempFileNameW.c)
 *     FileInUse @ 0x180094D14 (FileInUse.c)
 *     GetDirOfFile @ 0x180094D6C (GetDirOfFile.c)
 *     BasepOpenFileForWrite @ 0x180096A58 (BasepOpenFileForWrite.c)
 *     DeleteVolumeMountPointW @ 0x1800A8760 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800A8AFC (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800A8CF0 (NotifyMountMgr.c)
 *     ?WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z @ 0x1800B20F0 (-WalkFileSystemVisitor@RoamingTimestampFixer@@CAJPEAXPEBGPEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1800B5F8C (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     CreateFileInternal @ 0x180023710 (CreateFileInternal.c)
 */

HANDLE __stdcall CreateFileW(
        LPCWSTR lpFileName,
        DWORD dwDesiredAccess,
        DWORD dwShareMode,
        LPSECURITY_ATTRIBUTES lpSecurityAttributes,
        DWORD dwCreationDisposition,
        DWORD dwFlagsAndAttributes,
        HANDLE hTemplateFile)
{
  _DWORD v8[3]; // [rsp+30h] [rbp-28h] BYREF
  DWORD v9; // [rsp+3Ch] [rbp-1Ch]
  LPSECURITY_ATTRIBUTES v10; // [rsp+40h] [rbp-18h]
  HANDLE v11; // [rsp+48h] [rbp-10h]

  v8[0] = 32;
  v8[1] = dwFlagsAndAttributes & 0x7FB7;
  v8[2] = dwFlagsAndAttributes & 0xFFF00000;
  if ( (dwFlagsAndAttributes & 0x100000) != 0 )
    v9 = dwFlagsAndAttributes & 0x1F0000;
  else
    v9 = 0;
  v11 = hTemplateFile;
  v10 = lpSecurityAttributes;
  return (HANDLE)CreateFileInternal(lpFileName, (__int64)v8, 0);
}
