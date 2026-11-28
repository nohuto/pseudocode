/*
 * XREFs of ??1?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ @ 0x1801B6488
 * Callers:
 *     _CSplashScreenUIController::Init_::_1_::dtor$0 @ 0x180164024 (_CSplashScreenUIController--Init_--_1_--dtor$0.c)
 *     _CSplashScreenUIController::_LoadImageAsync_::_1_::dtor$0 @ 0x180164D83 (_CSplashScreenUIController--_LoadImageAsync_--_1_--dtor$0.c)
 *     _CPickerController::OnNavigateToUNCPath_::_1_::dtor$1 @ 0x1804167A9 (_CPickerController--OnNavigateToUNCPath_--_1_--dtor$1.c)
 *     _CPickerController::OnNavigateToUNCPath_::_1_::dtor$3 @ 0x1804167C1 (_CPickerController--OnNavigateToUNCPath_--_1_--dtor$3.c)
 *     _CPickerController::_ValidateTargetLibraryFolder_::_1_::dtor$2 @ 0x18042029E (_CPickerController--_ValidateTargetLibraryFolder_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18007C378 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

CAgileObjectContainer *__fastcall Microsoft::WRL::ComPtr<CAgileObjectContainer>::~ComPtr<CAgileObjectContainer>(
        CAgileObjectContainer **a1)
{
  CAgileObjectContainer *result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (CAgileObjectContainer *)CAgileObjectContainer::Release(result);
  }
  return result;
}
