/*
 * XREFs of ??0WallpaperSurface@@QEAA@V?$shared_ptr@VCompositionDevice@@@std@@UCompositionDrawingSurface@Composition@UI@Windows@winrt@@M_N@Z @ 0x180225808
 * Callers:
 *     ??$?0AEAV?$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@?$_Ref_count_obj2@VWallpaperSurface@@@std@@QEAA@AEAV?$shared_ptr@VCompositionDevice@@@1@AEAUCompositionDrawingSurface@Composition@UI@Windows@winrt@@AEAMAEA_N@Z @ 0x180225770 (--$-0AEAV-$shared_ptr@VCompositionDevice@@@std@@AEAUCompositionDrawingSurface@Composition@UI@Win.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800F1758 (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x1800F2AA8 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 */

__int64 __fastcall WallpaperSurface::WallpaperSurface(
        __int64 a1,
        _QWORD *a2,
        winrt::Windows::UI::Composition::ICompositionEffectFactory *a3,
        float a4,
        char a5)
{
  __int64 *v8; // rcx
  std::_Ref_count_base *v9; // rcx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = a2[1];
  v8 = (__int64 *)(a1 + 16);
  *a2 = 0LL;
  a2[1] = 0LL;
  *v8 = *(_QWORD *)a3;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(v8);
  *(_BYTE *)(a1 + 28) = a5;
  *(float *)(a1 + 24) = a4;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 48) = 0;
  v9 = (std::_Ref_count_base *)a2[1];
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory(a3);
  return a1;
}
