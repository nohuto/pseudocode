/*
 * XREFs of ??$?4UIDCompositionDesktopDevicePartner@@@?$ComPtr@UIDCompositionDesktopDevice@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDCompositionDesktopDevicePartner@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CDCompMultiWindowThumbnail@@QEAAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@W4MultiWindowThumbnailOptions@@@Z
 *     ?RuntimeClassInitialize@CEmptyThumbnail@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z
 *     ?RuntimeClassInitialize@CSolidColorThumbnail@@QEAAJKAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z
 *     ?RuntimeClassInitialize@DesktopThumbnailFromVisual@@QEAAJAEBUtagSIZE@@PEAUIDCompThumbnailParent@@PEAUIDCompositionVisual@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IDCompositionDesktopDevice>::operator=<IDCompositionDesktopDevicePartner>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rcx

  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  }
  v4 = *a1;
  *a1 = a2;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return a1;
}
