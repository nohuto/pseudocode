/*
 * XREFs of ?s_CreateInstance@CScaleZoomLogosTask@@SAJPEAUITileCachePreLoadSink@@IPEBUZOOM_LOGO_SCALE_REQUEST@@PEAPEAUIRunnableTask@@@Z @ 0x1803391C0
 * Callers:
 *     ?ScheduleScaleZoomLogos@CTileDataQueue@@UEAAJIPEBUZOOM_LOGO_SCALE_REQUEST@@PEAUITileCachePreLoadSink@@@Z @ 0x180335260 (-ScheduleScaleZoomLogos@CTileDataQueue@@UEAAJIPEBUZOOM_LOGO_SCALE_REQUEST@@PEAUITileCachePreLoad.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CScaleZoomLogosTask@@QEAA@XZ @ 0x180338C74 (--0CScaleZoomLogosTask@@QEAA@XZ.c)
 *     ?_Initialize@CScaleZoomLogosTask@@AEAAJPEAUITileCachePreLoadSink@@IPEBUZOOM_LOGO_SCALE_REQUEST@@@Z @ 0x1803390A8 (-_Initialize@CScaleZoomLogosTask@@AEAAJPEAUITileCachePreLoadSink@@IPEBUZOOM_LOGO_SCALE_REQUEST@@.c)
 */

__int64 __fastcall CScaleZoomLogosTask::s_CreateInstance(
        struct ITileCachePreLoadSink *a1,
        unsigned int a2,
        const struct ZOOM_LOGO_SCALE_REQUEST *a3,
        struct IRunnableTask **a4)
{
  CScaleZoomLogosTask *v6; // rbx
  CScaleZoomLogosTask *v9; // rax
  CScaleZoomLogosTask *v10; // rax
  int v11; // esi

  *a4 = 0LL;
  v6 = 0LL;
  v9 = (CScaleZoomLogosTask *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 && (v10 = CScaleZoomLogosTask::CScaleZoomLogosTask(v9), (v6 = v10) != 0LL) )
  {
    v11 = CScaleZoomLogosTask::_Initialize(v10, a1, a2, a3);
    if ( v11 >= 0 )
      v11 = (**(__int64 (__fastcall ***)(CScaleZoomLogosTask *, GUID *, struct IRunnableTask **))v6)(
              v6,
              &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
              a4);
  }
  else
  {
    v11 = -2147024882;
  }
  if ( v6 )
    (*(void (__fastcall **)(CScaleZoomLogosTask *))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v11;
}
