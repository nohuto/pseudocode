/*
 * XREFs of ?SetScenarioQosResult@@YAXPEAUIQosRecorder@@JQEBU_FILETIME@@@Z @ 0x1803C3270
 * Callers:
 *     ?ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ @ 0x1803C1F50 (-ClearPrimaryStream@CFilePlaceholder@@UEAAJXZ.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x180416CD8 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x180432880 (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ComputeDuration@@YAXQEBU_FILETIME@@PEAI@Z @ 0x1803C35F0 (-_ComputeDuration@@YAXQEBU_FILETIME@@PEAI@Z.c)
 */

void __fastcall SetScenarioQosResult(struct IQosRecorder *a1, unsigned int a2, const struct _FILETIME *const a3)
{
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v5 = 0;
    _ComputeDuration(a3, &v5);
    (*(void (__fastcall **)(struct IQosRecorder *, _QWORD, _QWORD))(*(_QWORD *)a1 + 24LL))(a1, a2, v5);
  }
}
