/*
 * XREFs of ?OnDestroy@CSplashScreenElement@@UEAAXXZ @ 0x180014B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCSplashScreenUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x180011D70 (-InternalRelease@-$ComPtr@VCSplashScreenUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CSplashScreenElement::OnDestroy(CSplashScreenElement *this)
{
  CSplashScreenUIController **v2; // rcx

  v2 = (CSplashScreenUIController **)((char *)this + 192);
  if ( *v2 )
  {
    *((_QWORD *)*v2 + 8) = 0LL;
    Microsoft::WRL::ComPtr<CSplashScreenUIController>::InternalRelease(v2);
  }
  DirectUI::Element::OnDestroy(this);
}
