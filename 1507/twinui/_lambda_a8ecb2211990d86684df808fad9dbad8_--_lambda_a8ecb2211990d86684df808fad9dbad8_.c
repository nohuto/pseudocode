/*
 * XREFs of _lambda_a8ecb2211990d86684df808fad9dbad8_::_lambda_a8ecb2211990d86684df808fad9dbad8_ @ 0x1804F589C
 * Callers:
 *     ??0?$_Func_impl@U?$_Callable_obj@V_lambda_a8ecb2211990d86684df808fad9dbad8_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@QEAA@$$QEAV_lambda_a8ecb2211990d86684df808fad9dbad8_@@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_a8ecb2211990d86684df808fad9dbad8_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@@1@@Z @ 0x1804F5D30 (--0-$_Func_impl@U-$_Callable_obj@V_lambda_a8ecb2211990d86684df808fad9dbad8_@@$0A@@std@@V-$alloca.c)
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_a8ecb2211990d86684df808fad9dbad8_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@UEAAPEAV?$_Func_base@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@2@PEAX@Z @ 0x1804FC900 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_a8ecb2211990d86684df808fad9dbad8_@@$0A@@std@@V-$al.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x180010E40 (-_Reset0@-$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@st.c)
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1800D897C (-InternalAddRef@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 */

_QWORD *__fastcall lambda_a8ecb2211990d86684df808fad9dbad8_::_lambda_a8ecb2211990d86684df808fad9dbad8_(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx

  *a1 = *a2;
  a1[2] = 0LL;
  v4 = a1 + 1;
  *v4 = 0LL;
  v5 = a2[2];
  v6 = a2[1];
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(v4, v6, v5);
  a1[3] = 0LL;
  a1[4] = 0LL;
  v7 = a2[4];
  v8 = a2[3];
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(a1 + 3, v8, v7);
  a1[5] = a2[5];
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef(a1 + 5);
  return a1;
}
