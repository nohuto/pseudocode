/*
 * XREFs of ?InternalRelease@?$ComPtr@UISummaryViewProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x18011F910
 * Callers:
 *     ?Shutdown@CTileView@@UEAAXXZ @ 0x18011ACE0 (-Shutdown@CTileView@@UEAAXXZ.c)
 *     ?SetSummaryViewProvider@CTileView@@UEAAJPEAUISummaryViewProvider@@@Z @ 0x18011AF80 (-SetSummaryViewProvider@CTileView@@UEAAJPEAUISummaryViewProvider@@@Z.c)
 *     ??1CZoom@@QEAA@XZ @ 0x18011DBF0 (--1CZoom@@QEAA@XZ.c)
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ @ 0x1802A7244 (-_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ.c)
 *     ?SetMode@CGridPresentationMode@@QEAAJW4GRID_PRESENTATION_MODE@@W4GridContent@ViewChangeAnimation@@W4LAUNCHER_VIEW_SWITCH_ITEM_SOURCE@@K@Z @ 0x1802B0664 (-SetMode@CGridPresentationMode@@QEAAJW4GRID_PRESENTATION_MODE@@W4GridContent@ViewChangeAnimation.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UISummaryViewProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011F960 (-Release@-$RuntimeClass@U-$InterfaceList@UISummaryViewProvider@@VNil@Details@WRL@Microsoft@@@Det.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ISummaryViewProvider>::InternalRelease(CGroupBasedSummaryViewProvider **a1)
{
  CGroupBasedSummaryViewProvider *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CGroupBasedSummaryViewProvider *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CGroupBasedSummaryViewProvider *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISummaryViewProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISummaryViewProvider,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
