/*
 * XREFs of ??$?0AEAV?$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@?$_Ref_count_obj2@VWallpaperSurface@@@std@@QEAA@AEAV?$shared_ptr@VCompositionDevice@@@1@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@Z
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z
 *     ??0WallpaperSurface@@QEAA@V?$shared_ptr@VCompositionDevice@@@std@@UCompositionDrawingSurface@Composition@UI@Windows@winrt@@M_N@Z
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall std::_Ref_count_obj2<WallpaperSurface>::_Ref_count_obj2<WallpaperSurface>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        float *a4,
        char *a5)
{
  float v7; // xmm6_4
  char v8; // bl
  _QWORD *v9; // rax
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj2<WallpaperSurface>::`vftable';
  v7 = *a4;
  v8 = *a5;
  a5 = (char *)*a3;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef((__int64 *)&a5);
  v9 = std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(&v11, a2);
  WallpaperSurface::WallpaperSurface(
    a1 + 16,
    v9,
    (winrt::Windows::UI::Composition::ICompositionEffectFactory *)&a5,
    v7,
    v8);
  return a1;
}
