/*
 * XREFs of _lambda_98883bfe89a845a563803b6100b94273_::__lambda_98883bfe89a845a563803b6100b94273_ @ 0x180010D0C
 * Callers:
 *     ??_G?$CTaskWrapper@V_lambda_98883bfe89a845a563803b6100b94273_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180010BE0 (--_G-$CTaskWrapper@V_lambda_98883bfe89a845a563803b6100b94273_@@@ComTaskPool@Internal@Windows@@UE.c)
 *     ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x180062FEC (-Init@CSplashScreenUIController@@QEAAJ_N@Z.c)
 *     _CSplashScreenUIController::Init_::_1_::dtor$2 @ 0x18016403C (_CSplashScreenUIController--Init_--_1_--dtor$2.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18007C378 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

void __fastcall lambda_98883bfe89a845a563803b6100b94273_::__lambda_98883bfe89a845a563803b6100b94273_(__int64 a1)
{
  CAgileObjectContainer *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = *(CAgileObjectContainer **)(a1 + 24);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    CAgileObjectContainer::Release(v2);
  }
  v3 = *(std::_Ref_count_base **)(a1 + 8);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
}
