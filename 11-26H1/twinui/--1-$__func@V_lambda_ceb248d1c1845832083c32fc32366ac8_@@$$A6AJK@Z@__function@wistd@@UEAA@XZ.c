/*
 * XREFs of ??1?$__func@V_lambda_ceb248d1c1845832083c32fc32366ac8_@@$$A6AJK@Z@__function@wistd@@UEAA@XZ @ 0x18016FCD0
 * Callers:
 *     ??_E?$__func@V_lambda_4452cf154a1a1f02e6803266090b61ac_@@$$A6AJK@Z@__function@wistd@@UEAAPEAXI@Z @ 0x180170090 (--_E-$__func@V_lambda_4452cf154a1a1f02e6803266090b61ac_@@$$A6AJK@Z@__function@wistd@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void **__fastcall wistd::__function::__func<_lambda_ceb248d1c1845832083c32fc32366ac8_,long (unsigned long)>::~__func<_lambda_ceb248d1c1845832083c32fc32366ac8_,long (unsigned long)>(
        _QWORD *a1)
{
  void **result; // rax

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1 + 1);
  result = &wistd::__function::__base<void (udk::WnfCreativeIdData const &)>::`vftable';
  *a1 = &wistd::__function::__base<void (udk::WnfCreativeIdData const &)>::`vftable';
  return result;
}
