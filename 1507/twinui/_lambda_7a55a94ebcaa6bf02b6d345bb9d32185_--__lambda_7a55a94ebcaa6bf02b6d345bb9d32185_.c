/*
 * XREFs of _lambda_7a55a94ebcaa6bf02b6d345bb9d32185_::__lambda_7a55a94ebcaa6bf02b6d345bb9d32185_ @ 0x1804114F8
 * Callers:
 *     ??_E?$CSimpleRunnableTaskParam@V_lambda_7a55a94ebcaa6bf02b6d345bb9d32185_@@V?$CMemString@UCMemString_PolicyCoTaskMem@@@@@TaskScheduler@shell@@UEAAPEAXI@Z @ 0x180413410 (--_E-$CSimpleRunnableTaskParam@V_lambda_7a55a94ebcaa6bf02b6d345bb9d32185_@@V-$CMemString@UCMemSt.c)
 *     _shell::TaskScheduler::CSimpleRunnableTaskParam__lambda_7a55a94ebcaa6bf02b6d345bb9d32185__CMemString_CMemString_PolicyCoTaskMem___::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x180413472 (_shell--TaskScheduler--CSimpleRunnableTaskParam__lambda_7a55a94ebcaa6bf02b6d345bb9d_ea_180413472.c)
 *     ?OnNavigateToUNCPath@CPickerController@@UEAAJXZ @ 0x180416540 (-OnNavigateToUNCPath@CPickerController@@UEAAJXZ.c)
 *     _CPickerController::OnNavigateToUNCPath_::_1_::dtor$4 @ 0x1804167CD (_CPickerController--OnNavigateToUNCPath_--_1_--dtor$4.c)
 * Callees:
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x18007C378 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 */

__int64 __fastcall lambda_7a55a94ebcaa6bf02b6d345bb9d32185_::__lambda_7a55a94ebcaa6bf02b6d345bb9d32185_(
        CAgileObjectContainer **a1)
{
  CAgileObjectContainer *v2; // rcx
  __int64 result; // rax
  CAgileObjectContainer *v4; // rcx

  v2 = a1[2];
  if ( v2 )
  {
    a1[2] = 0LL;
    result = CAgileObjectContainer::Release(v2);
  }
  v4 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return CAgileObjectContainer::Release(v4);
  }
  return result;
}
