/*
 * XREFs of ?LoadImageW@CSplashScreenUIController@@UEAAJXZ @ 0x18034C0C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenUIController::LoadImageW(struct IUnknown *this)
{
  if ( this[8].__vftable )
    return CSplashScreenUIController::_LoadImageAsync(this);
  else
    return 2147549183LL;
}
