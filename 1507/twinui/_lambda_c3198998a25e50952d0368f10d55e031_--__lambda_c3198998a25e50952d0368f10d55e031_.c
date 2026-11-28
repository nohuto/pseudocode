/*
 * XREFs of _lambda_c3198998a25e50952d0368f10d55e031_::__lambda_c3198998a25e50952d0368f10d55e031_ @ 0x1804B8D48
 * Callers:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x180014ED8 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 *     _CSplashScreenUIController::_LoadImageAsync_::_1_::dtor$2 @ 0x180164D9B (_CSplashScreenUIController--_LoadImageAsync_--_1_--dtor$2.c)
 *     ??_E?$CTaskWrapper@V_lambda_c3198998a25e50952d0368f10d55e031_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x1804B8FF0 (--_E-$CTaskWrapper@V_lambda_c3198998a25e50952d0368f10d55e031_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18007C378 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

void __fastcall lambda_c3198998a25e50952d0368f10d55e031_::__lambda_c3198998a25e50952d0368f10d55e031_(
        CAgileObjectContainer **a1)
{
  std::_Ref_count_base *v2; // rcx
  CAgileObjectContainer *v3; // rcx

  v2 = a1[4];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    CAgileObjectContainer::Release(v3);
  }
}
