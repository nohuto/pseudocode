/*
 * XREFs of ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800B1048
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z @ 0x18007F6F0 (-_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z.c)
 *     ?Wait@CEventResult@@QEAAJHKPEAH@Z @ 0x1800B0F78 (-Wait@CEventResult@@QEAAJHKPEAH@Z.c)
 *     ?s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z @ 0x18014C240 (-s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1801FFEB8 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 *     ?_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ @ 0x18021C830 (-_DoStateMachine@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ @ 0x18021D3D0 (-_RunCleanupMaintenanceTaskAndWait@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     LaunchDiskCleanup @ 0x18021D654 (LaunchDiskCleanup.c)
 *     ?CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z @ 0x18021EA00 (-CPL_RelaunchOppositeArchitecture@@YAHPEBGHH@Z.c)
 *     ?GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z @ 0x18024691C (-GetCountOnBackgroundThread@CItemCollectionSink@@SAJPEAUIItemCollection@@PEAI1@Z.c)
 *     ?_CloseFile@CFileInUsePLMResolver@@AEAAJW4CloseType@1@@Z @ 0x1803C047C (-_CloseFile@CFileInUsePLMResolver@@AEAAJW4CloseType@1@@Z.c)
 *     ?_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x18057CD58 (-_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 *     ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x18057D044 (-_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800B109C (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

unsigned int __fastcall SHProcessMessagesUntilEvent(HWND a1, void *a2, unsigned int a3)
{
  void *v4; // [rsp+30h] [rbp-18h] BYREF

  v4 = a2;
  return SHProcessMessagesUntilEventsEx(a1, &v4, a2 != 0LL, a3, 0x1CFFu, 0);
}
