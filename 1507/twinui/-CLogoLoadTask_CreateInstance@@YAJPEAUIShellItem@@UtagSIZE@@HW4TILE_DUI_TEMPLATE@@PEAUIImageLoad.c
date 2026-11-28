/*
 * XREFs of ?CLogoLoadTask_CreateInstance@@YAJPEAUIShellItem@@UtagSIZE@@HW4TILE_DUI_TEMPLATE@@PEAUIImageLoadSink@@PEAPEAUIRunnableTask@@@Z @ 0x180338150
 * Callers:
 *     ?ScheduleLogoLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEAUIShellItem@@W4TILE_DUI_TEMPLATE@@UtagSIZE@@HPEAUIImageLoadSink@@@Z @ 0x180335180 (-ScheduleLogoLoad@CTileDataQueue@@UEAAJPEAUITileItem@@PEAUIShellItem@@W4TILE_DUI_TEMPLATE@@UtagS.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Initialize@CLogoLoadTask@@QEAAJPEAUIShellItem@@UtagSIZE@@HW4TILE_DUI_TEMPLATE@@PEAUIImageLoadSink@@@Z @ 0x1801B8DCC (-Initialize@CLogoLoadTask@@QEAAJPEAUIShellItem@@UtagSIZE@@HW4TILE_DUI_TEMPLATE@@PEAUIImageLoadSi.c)
 *     ??$Make@VCLogoLoadTask@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLogoLoadTask@@@12@XZ @ 0x1803380B4 (--$Make@VCLogoLoadTask@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCLogoLoadTask@@@12@XZ.c)
 */

__int64 __fastcall CLogoLoadTask_CreateInstance(__int64 a1, __int64 a2, int a3, int a4, __int64 a5, _QWORD *a6)
{
  _QWORD *v6; // r14
  _QWORD *v10; // rbx
  int v11; // esi

  v6 = a6;
  *a6 = 0LL;
  Microsoft::WRL::Details::Make<CLogoLoadTask>(&a6);
  v10 = a6;
  if ( a6 )
  {
    v11 = CLogoLoadTask::Initialize((__int64)a6, a1, a2, a3, a4, a5);
    if ( v11 >= 0 )
      v11 = (*(__int64 (__fastcall **)(_QWORD *, GUID *, _QWORD *))*v10)(
              v10,
              &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
              v6);
    (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
