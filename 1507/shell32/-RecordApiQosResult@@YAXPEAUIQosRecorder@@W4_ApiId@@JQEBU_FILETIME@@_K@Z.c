/*
 * XREFs of ?RecordApiQosResult@@YAXPEAUIQosRecorder@@W4_ApiId@@JQEBU_FILETIME@@_K@Z @ 0x1803C2B5C
 * Callers:
 *     sub_1803C1498 @ 0x1803C1498 (sub_1803C1498.c)
 *     sub_1803C1750 @ 0x1803C1750 (sub_1803C1750.c)
 *     sub_180411670 @ 0x180411670 (sub_180411670.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x180416CD8 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x180432880 (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ComputeDuration@@YAXQEBU_FILETIME@@PEAI@Z @ 0x1803C35F0 (-_ComputeDuration@@YAXQEBU_FILETIME@@PEAI@Z.c)
 */

void __fastcall RecordApiQosResult(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        const struct _FILETIME *a4,
        unsigned __int64 a5)
{
  int v8; // edi
  unsigned int v9; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 )
  {
    v9 = 0;
    _ComputeDuration(a4, &v9);
    v8 = -1;
    if ( a5 < 0xFFFFFFFF )
      v8 = a5;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)a1 + 32LL))(a1, a2, a3, v9, v8);
  }
}
