/*
 * XREFs of ??_ECSplashScreenElement@@UEAAPEAXI@Z @ 0x180014910
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSplashScreenUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180011D70 (-InternalRelease@-$ComPtr@VCSplashScreenUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CSplashScreenUIController **__fastcall CSplashScreenElement::`vector deleting destructor'(
        CSplashScreenUIController **this,
        char a2)
{
  Microsoft::WRL::ComPtr<CSplashScreenUIController>::InternalRelease(this + 24);
  DirectUI::Element::~Element((DirectUI::Element *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
