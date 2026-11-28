/*
 * XREFs of ??1?$lambda_call@V_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_@@@details@wil@@QEAA@XZ @ 0x1804FEE00
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1800F4290 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     _CTranscodedImage::GetWallpaperSurface_::_1_::dtor$10 @ 0x1805CEA07 (_CTranscodedImage--GetWallpaperSurface_--_1_--dtor$10.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x18009EAEC (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ?reset@?$lambda_call@V_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_@@@details@wil@@QEAAXXZ @ 0x180503F64 (-reset@-$lambda_call@V_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_@@@details@wil@@QEAAXXZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_>::~lambda_call<_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_>(
        __int64 *a1)
{
  __int64 result; // rax

  result = wil::details::lambda_call<_lambda_cc2e9768c2c7ac135e2737a2ed1b5100_>::reset(a1);
  if ( *a1 )
    return winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(a1);
  return result;
}
