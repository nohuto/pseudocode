/*
 * XREFs of ??1?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@QEAA@XZ @ 0x1801BCC38
 * Callers:
 *     _CHostedApplicationActivationManager::ShowSplashScreen_::_1_::dtor$0 @ 0x180164ACA (_CHostedApplicationActivationManager--ShowSplashScreen_--_1_--dtor$0.c)
 *     _CAppInstanceView::_CAppInstanceView_::_1_::dtor$13 @ 0x1803D8A54 (_CAppInstanceView--_CAppInstanceView_--_1_--dtor$13.c)
 *     _CAppInstanceView::_EnsureApplicationActivated_::_1_::dtor$3 @ 0x1803E0215 (_CAppInstanceView--_EnsureApplicationActivated_--_1_--dtor$3.c)
 *     _CAppInstanceView::_EnsureBarricadePage_::_1_::dtor$1 @ 0x1803E0378 (_CAppInstanceView--_EnsureBarricadePage_--_1_--dtor$1.c)
 *     _CBasketActionBar::_CBasketActionBar_::_1_::dtor$13 @ 0x180411CC1 (_CBasketActionBar--_CBasketActionBar_--_1_--dtor$13.c)
 *     _CPickerController::_CPickerController_::_1_::dtor$27 @ 0x1804127C3 (_CPickerController--_CPickerController_--_1_--dtor$27.c)
 *     _CPickerController::CPickerController_::_1_::dtor$27 @ 0x1804230B4 (_CPickerController--CPickerController_--_1_--dtor$27.c)
 *     _CBasketActionBar::SetControl_::_1_::dtor$0 @ 0x1804334D3 (_CBasketActionBar--SetControl_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IDuiElementProvider>::~ComPtr<IDuiElementProvider>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IDuiElementProvider>::InternalRelease(a1);
}
