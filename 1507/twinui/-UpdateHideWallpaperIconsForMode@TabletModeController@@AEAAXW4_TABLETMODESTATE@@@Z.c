/*
 * XREFs of ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x1800C96C4
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x1800C9C10 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     _lambda_98001968265346eae3f46a3d4dabcd02_::operator() @ 0x1804E0EF4 (_lambda_98001968265346eae3f46a3d4dabcd02_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateHideWallpaperIconsObject@@YAJPEAPEAUIUnknown@@@Z @ 0x18051F5C4 (-CreateHideWallpaperIconsObject@@YAJPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall TabletModeController::UpdateHideWallpaperIconsForMode(__int64 a1, volatile int *a2)
{
  struct IUnknown **v2; // rbx
  int HideWallpaperIconsObject; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (_DWORD)a2 )
  {
    v2 = (struct IUnknown **)(a1 + 208);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)(a1 + 208), a2);
    HideWallpaperIconsObject = CreateHideWallpaperIconsObject(v2);
    if ( HideWallpaperIconsObject < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x252,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)HideWallpaperIconsObject);
  }
  else
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)(a1 + 208), a2);
  }
}
