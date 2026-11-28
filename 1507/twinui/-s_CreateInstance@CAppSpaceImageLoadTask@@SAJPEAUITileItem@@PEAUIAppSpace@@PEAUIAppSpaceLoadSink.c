/*
 * XREFs of ?s_CreateInstance@CAppSpaceImageLoadTask@@SAJPEAUITileItem@@PEAUIAppSpace@@PEAUIAppSpaceLoadSink@@W4TILE_LAYOUT_SIZE@@_NPEAPEAUIRunnableTask@@@Z @ 0x1803376A4
 * Callers:
 *     ?ScheduleAppSpaceImageLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEAUIAppSpace@@PEAUIAppSpaceLoadSink@@W4TILE_LAYOUT_SIZE@@_N@Z @ 0x180334EC0 (-ScheduleAppSpaceImageLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEAUIAppSpace@@PEAUIAppSpaceLoadS.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CAppSpaceImageLoadTask@@QEAA@XZ @ 0x1803363B8 (--0CAppSpaceImageLoadTask@@QEAA@XZ.c)
 *     ?_Initialize@CAppSpaceImageLoadTask@@AEAAJPEAUITileItem@@PEAUIAppSpace@@PEAUIAppSpaceLoadSink@@W4TILE_LAYOUT_SIZE@@_N@Z @ 0x1803370E8 (-_Initialize@CAppSpaceImageLoadTask@@AEAAJPEAUITileItem@@PEAUIAppSpace@@PEAUIAppSpaceLoadSink@@W.c)
 */

__int64 __fastcall CAppSpaceImageLoadTask::s_CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        _QWORD *a6)
{
  CAppSpaceImageLoadTask *Task; // rbx
  CAppSpaceImageLoadTask *v11; // rax
  int v12; // esi

  Task = 0LL;
  *a6 = 0LL;
  v11 = (CAppSpaceImageLoadTask *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 && (Task = CAppSpaceImageLoadTask::CAppSpaceImageLoadTask(v11)) != 0LL )
  {
    v12 = CAppSpaceImageLoadTask::_Initialize((__int64)Task, a1, a2, a3, a4, a5);
    if ( v12 >= 0 )
      v12 = (**(__int64 (__fastcall ***)(CAppSpaceImageLoadTask *, GUID *, _QWORD *))Task)(
              Task,
              &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
              a6);
  }
  else
  {
    v12 = -2147024882;
  }
  if ( Task )
    (*(void (__fastcall **)(CAppSpaceImageLoadTask *))(*(_QWORD *)Task + 16LL))(Task);
  return (unsigned int)v12;
}
