/*
 * XREFs of CloseHandle @ 0x180020660
 * Callers:
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x180005944 (-Register@StateLock@@SAJPEAX@Z.c)
 *     _ExtractVersionResource16W @ 0x180005CD8 (_ExtractVersionResource16W.c)
 *     BaseNlsThreadCleanup @ 0x18000C0C4 (BaseNlsThreadCleanup.c)
 *     ?OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PEAPEBU_TOKEN_SECURITY_ATTRIBUTE_V1@@PEA_N@Z @ 0x18000EF14 (-OpenProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAU_TOKEN_SECURITY_ATTRIBUTES_INFORMATION@@PE.c)
 *     FreeLibrary @ 0x1800107B0 (FreeLibrary.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x180023F0C (BasepGetVolumeNameFromReparsePoint.c)
 *     OutputDebugStringA @ 0x180027420 (OutputDebugStringA.c)
 *     GetVolumeNameForRoot @ 0x180028C40 (GetVolumeNameForRoot.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x180029230 (GetVolumePathNamesForVolumeNameW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x180029CCC (BasepGetVolumeGUIDFromNTName.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18002A504 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     FindFirstVolumeW @ 0x18002A9C0 (FindFirstVolumeW.c)
 *     ?CloseHandleHelper@Common@@YAXPEAX@Z @ 0x18004063C (-CloseHandleHelper@Common@@YAXPEAX@Z.c)
 *     MoveFileWithProgressTransactedW @ 0x180040CC0 (MoveFileWithProgressTransactedW.c)
 *     CopyFile2 @ 0x180041860 (CopyFile2.c)
 *     ReplaceFileExInternal @ 0x180041BF0 (ReplaceFileExInternal.c)
 *     BasepNotifyTrackingService @ 0x180042E20 (BasepNotifyTrackingService.c)
 *     BasepDisableLocalFileBuffering @ 0x180043A3C (BasepDisableLocalFileBuffering.c)
 *     CopyFileExW @ 0x180044950 (CopyFileExW.c)
 *     BasepProcessNameGrafting @ 0x180044FC4 (BasepProcessNameGrafting.c)
 *     BasepCopyFileExW @ 0x180045090 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180047104 (BaseCopyStream.c)
 *     GetFileVersionInfoByHandle @ 0x1800554D0 (GetFileVersionInfoByHandle.c)
 *     GetProcessVersion @ 0x180057740 (GetProcessVersion.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18006A92C (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     FindCloseChangeNotification @ 0x18006F670 (FindCloseChangeNotification.c)
 *     PrivCopyFileExW @ 0x180071030 (PrivCopyFileExW.c)
 *     BasepRemotePrefetchSource @ 0x180074AD4 (BasepRemotePrefetchSource.c)
 *     FileInUse @ 0x180094D14 (FileInUse.c)
 *     GetDirOfFile @ 0x180094D6C (GetDirOfFile.c)
 *     BasepCheckCopyChunkFile @ 0x180095BE4 (BasepCheckCopyChunkFile.c)
 *     BasepCopyFileCancelEventCallback @ 0x1800963A0 (BasepCopyFileCancelEventCallback.c)
 *     BasepCsvCheckCopyChunkFile @ 0x180096574 (BasepCsvCheckCopyChunkFile.c)
 *     BasepCsvEnableDirectIO @ 0x180096884 (BasepCsvEnableDirectIO.c)
 *     BasepOpenFileForWrite @ 0x180096A58 (BasepOpenFileForWrite.c)
 *     BasepOpenRestartableFile @ 0x180096C40 (BasepOpenRestartableFile.c)
 *     BasepWriteRestartState @ 0x1800972A8 (BasepWriteRestartState.c)
 *     CopyNameGraftNow @ 0x1800974C0 (CopyNameGraftNow.c)
 *     CreateDirectoryExW @ 0x1800989C0 (CreateDirectoryExW.c)
 *     DeleteVolumeMountPointW @ 0x1800A8760 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800A8AFC (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800A8CF0 (NotifyMountMgr.c)
 *     ?CleanupContextForChildProcess@?A0xb331d315@@YAXPEAX0@Z @ 0x1800B46B0 (-CleanupContextForChildProcess@-A0xb331d315@@YAXPEAX0@Z.c)
 *     ??1DirectoryTreeWalker@Common@@QEAA@XZ @ 0x1800B5764 (--1DirectoryTreeWalker@Common@@QEAA@XZ.c)
 *     ?PeekAndCloseDirectoryHandle@FindDataStack@@QEAAHPEAPEAU_WIN32_FIND_DATAW@@@Z @ 0x1800B5D4C (-PeekAndCloseDirectoryHandle@FindDataStack@@QEAAHPEAPEAU_WIN32_FIND_DATAW@@@Z.c)
 *     CloseAllProcessHandles @ 0x1800BD0E4 (CloseAllProcessHandles.c)
 *     RemoveHandles @ 0x1800BD358 (RemoveHandles.c)
 *     ClearCommError @ 0x1800BD680 (ClearCommError.c)
 *     EscapeCommFunction @ 0x1800BD830 (EscapeCommFunction.c)
 *     GetCommConfig @ 0x1800BD970 (GetCommConfig.c)
 *     GetCommMask @ 0x1800BDBB0 (GetCommMask.c)
 *     GetCommModemStatus @ 0x1800BDC90 (GetCommModemStatus.c)
 *     GetCommProperties @ 0x1800BDD70 (GetCommProperties.c)
 *     GetCommState @ 0x1800BDE70 (GetCommState.c)
 *     GetCommTimeouts @ 0x1800BE1F0 (GetCommTimeouts.c)
 *     PurgeComm @ 0x1800BE310 (PurgeComm.c)
 *     SetCommConfig @ 0x1800BE3F0 (SetCommConfig.c)
 *     SetCommMask @ 0x1800BE4E0 (SetCommMask.c)
 *     SetCommState @ 0x1800BE5D0 (SetCommState.c)
 *     SetCommTimeouts @ 0x1800BE9E0 (SetCommTimeouts.c)
 *     SetupComm @ 0x1800BEB00 (SetupComm.c)
 *     TransmitCommChar @ 0x1800BEC20 (TransmitCommChar.c)
 *     WaitCommEvent @ 0x1800BECF0 (WaitCommEvent.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     SwitchedCloseHandleRaiseUMException_Current @ 0x180020740 (SwitchedCloseHandleRaiseUMException_Current.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     SetStdHandleEx @ 0x1800C2F80 (SetStdHandleEx.c)
 */

/*
 * Hex-Rays decompilation failed for CloseHandle @ 0x180020660
 * Reason: Hex-Rays returned no pseudocode for 0x180020660
 * Fallback: raw IDA disassembly follows.
 *
 * 0000000180020660: mov     [rsp+arg_10], rbx
 * 0000000180020665: push    rdi
 * 0000000180020666: sub     rsp, 20h
 * 000000018002066A: mov     rbx, rcx
 * 000000018002066D: cmp     ecx, 0FFFFFFF4h
 * 0000000180020670: jnb     loc_1800206F7
 * 0000000180020676: mov     r9d, 4
 * 000000018002067C: lea     r8, g_SbModuleTable_KernelBase; "kLsE"
 * 0000000180020683: mov     ecx, 0ABABABABh
 * 0000000180020688: lea     edx, [r9-3]
 * 000000018002068C: call    cs:__imp_SbSelectProcedure
 * 0000000180020692: mov     rdi, rax
 * 0000000180020695: test    rax, rax
 * 0000000180020698: jz      short loc_1800206B8
 * 000000018002069A: lea     rax, SwitchedCloseHandleNoRaiseUMException_WinBLUE
 * 00000001800206A1: cmp     rdi, rax
 * 00000001800206A4: jnz     short loc_1800206D5
 * 00000001800206A6: mov     rax, gs:60h
 * 00000001800206AF: cmp     cs:dword_1801B520C, 0
 * 00000001800206B6: jnz     short loc_180020705
 * 00000001800206B8: mov     rcx, rbx; Handle
 * 00000001800206BB: call    cs:__imp_NtClose
 * 00000001800206C1: test    eax, eax
 * 00000001800206C3: js      short loc_1800206EC
 * 00000001800206C5: mov     eax, 1
 * 00000001800206CA: mov     rbx, [rsp+28h+arg_10]
 * 00000001800206CF: add     rsp, 20h
 * 00000001800206D3: pop     rdi
 * 00000001800206D4: retn
 * 00000001800206D5: lea     rax, SwitchedCloseHandleRaiseUMException_Current
 * 00000001800206DC: cmp     rdi, rax
 * 00000001800206DF: jnz     loc_1800821E1
 * 00000001800206E5: call    SwitchedCloseHandleRaiseUMException_Current
 * 00000001800206EA: jmp     short loc_1800206B8
 * 00000001800206EC: mov     ecx, eax
 * 00000001800206EE: call    BaseSetLastNTError
 * 00000001800206F3: xor     eax, eax
 * 00000001800206F5: jmp     short loc_1800206CA
 * 00000001800206F7: cmp     ecx, 0FFFFFFF6h
 * 00000001800206FA: ja      loc_180020676
 * 0000000180020700: jmp     loc_1800821C8
 * 0000000180020705: cmp     byte ptr [rax+2], 1
 * 0000000180020709: jz      short loc_1800206B8
 * 000000018002070B: xor     edi, edi
 * 000000018002070D: lea     r8, [rsp+28h+ProcessInformation]; ProcessInformation
 * 0000000180020712: or      rcx, 0FFFFFFFFFFFFFFFFh; ProcessHandle
 * 0000000180020716: mov     [rsp+28h+ProcessInformation], edi
 * 000000018002071A: lea     r9d, [rdi+4]; ProcessInformationLength
 * 000000018002071E: lea     edx, [rdi+47h]; ProcessInformationClass
 * 0000000180020721: call    cs:__imp_NtSetInformationProcess
 * 0000000180020727: test    eax, eax
 * 0000000180020729: jnz     short loc_1800206B8
 * 000000018002072B: mov     cs:dword_1801B520C, edi
 * 0000000180020731: jmp     short loc_1800206B8
 * 00000001800821C8: lea     r8, [rsp+28h+phPrevValue]; phPrevValue
 * 00000001800821CD: xor     edx, edx; hHandle
 * 00000001800821CF: call    SetStdHandleEx
 * 00000001800821D4: test    eax, eax
 * 00000001800821D6: cmovnz  rbx, [rsp+28h+phPrevValue]
 * 00000001800821DC: jmp     loc_180020676
 * 00000001800821E1: mov     rcx, rdi
 * 00000001800821E4: call    cs:__guard_check_icall_fptr; NdrProxyForwardingFunction8(void) ...
 * 00000001800821EA: call    rdi
 * 00000001800821EC: nop
 * 00000001800821ED: jmp     loc_1800206B8
 */
