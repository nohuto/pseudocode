/*
 * XREFs of ??1CSTARequiringThreadRefTaker@@UEAA@XZ @ 0x18012CAA0
 * Callers:
 *     _CSplashScreenUIController::CSplashScreenUIController_::_1_::dtor$1 @ 0x1803C9D99 (_CSplashScreenUIController--CSplashScreenUIController_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CSTARequiringThreadRefTaker::~CSTARequiringThreadRefTaker(CSTARequiringThreadRefTaker *this)
{
  CThreadRefTaker::~CThreadRefTaker(this);
}
