/*
 * XREFs of ?UpdateHideWallpaperIconsForMode@TabletModeController@@AEAAXW4_TABLETMODESTATE@@@Z @ 0x1800F600C
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x1800D44E0 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     _lambda_06846bfbed645d11f4b231498416cee2_::operator() @ 0x18035FCF0 (_lambda_06846bfbed645d11f4b231498416cee2_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002E034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180030750 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VHideWallpaperIconsObject@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800F607C (--$MakeAndInitialize@VHideWallpaperIconsObject@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAU.c)
 */

void __fastcall TabletModeController::UpdateHideWallpaperIconsForMode(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a1 + 240;
  v3 = (__int64 *)(a1 + 240);
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v3);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<HideWallpaperIconsObject,IUnknown,>(v2);
    v5 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41,
        (int)"shell\\lib\\hidewallpapericons.cpp",
        (const char *)(unsigned int)v4);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2F9,
        (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)v5);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v3);
  }
}
