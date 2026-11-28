/*
 * XREFs of ?s_CreateInstance@CAppSpaceLoadTask@@SAJPEBUAPPSPACE_DATA@@PEAUIAppSpaceLoadSink@@PEAPEAUIRunnableTask@@@Z @ 0x180337780
 * Callers:
 *     ?ScheduleAppSpaceLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEBUAPPSPACE_DATA@@PEAUIAppSpaceLoadSink@@@Z @ 0x180334FB0 (-ScheduleAppSpaceLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEBUAPPSPACE_DATA@@PEAUIAppSpaceLoadSi.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppSpaceLoadTask@@QEAA@XZ @ 0x180336428 (--0CAppSpaceLoadTask@@QEAA@XZ.c)
 *     ?_Initialize@CAppSpaceLoadTask@@AEAAJPEBUAPPSPACE_DATA@@PEAUIAppSpaceLoadSink@@@Z @ 0x1803371F8 (-_Initialize@CAppSpaceLoadTask@@AEAAJPEBUAPPSPACE_DATA@@PEAUIAppSpaceLoadSink@@@Z.c)
 */

__int64 __fastcall CAppSpaceLoadTask::s_CreateInstance(
        const struct APPSPACE_DATA *a1,
        struct IAppSpaceLoadSink *a2,
        struct IRunnableTask **a3)
{
  CAppSpaceLoadTask *v6; // rbx
  CAppSpaceLoadTask *v7; // rax
  CAppSpaceLoadTask *Task; // rax
  HRESULT v9; // esi

  *a3 = 0LL;
  v6 = 0LL;
  v7 = (CAppSpaceLoadTask *)operator new(0xF8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 && (Task = CAppSpaceLoadTask::CAppSpaceLoadTask(v7), (v6 = Task) != 0LL) )
  {
    v9 = CAppSpaceLoadTask::_Initialize(Task, a1, a2);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(CAppSpaceLoadTask *, GUID *, struct IRunnableTask **))v6)(
             v6,
             &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
             a3);
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(CAppSpaceLoadTask *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v9;
}
