/*
 * XREFs of _lambda_11930e0ce811e1f9ae79fcf4668f88c0_::_lambda_11930e0ce811e1f9ae79fcf4668f88c0_ @ 0x1804F56F8
 * Callers:
 *     ??0?$_Func_impl@U?$_Callable_obj@V_lambda_008c8373fb92ced9cfe75d740eef699c_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@QEAA@$$QEAV_lambda_008c8373fb92ced9cfe75d740eef699c_@@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_008c8373fb92ced9cfe75d740eef699c_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@@1@@Z @ 0x1804F5CD8 (--0-$_Func_impl@U-$_Callable_obj@V_lambda_008c8373fb92ced9cfe75d740eef699c_@@$0A@@std@@V-$alloca.c)
 *     ??0?$_Func_impl@U?$_Callable_obj@V_lambda_11930e0ce811e1f9ae79fcf4668f88c0_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@QEAA@$$QEAV_lambda_11930e0ce811e1f9ae79fcf4668f88c0_@@AEBV?$allocator@V?$_Func_impl@U?$_Callable_obj@V_lambda_11930e0ce811e1f9ae79fcf4668f88c0_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@@1@@Z @ 0x1804F5D04 (--0-$_Func_impl@U-$_Callable_obj@V_lambda_11930e0ce811e1f9ae79fcf4668f88c0_@@$0A@@std@@V-$alloca.c)
 *     ?_Move@?$_Func_impl@U?$_Callable_obj@V_lambda_008c8373fb92ced9cfe75d740eef699c_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@UEAAPEAV?$_Func_base@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@2@PEAX@Z @ 0x1804FB760 (-_Move@-$_Func_impl@U-$_Callable_obj@V_lambda_008c8373fb92ced9cfe75d740eef699c_@@$0A@@std@@V-$al.c)
 *     ?_Copy@?$_Func_impl@U?$_Callable_obj@V_lambda_11930e0ce811e1f9ae79fcf4668f88c0_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@UEAAPEAV?$_Func_base@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@2@PEAX@Z @ 0x1804FC8A0 (-_Copy@-$_Func_impl@U-$_Callable_obj@V_lambda_11930e0ce811e1f9ae79fcf4668f88c0_@@$0A@@std@@V-$al.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAAXPEAUHostedApplicationActivationContext@HostedApplicationExperienceManager@@PEAV_Ref_count_base@2@@Z @ 0x180010E40 (-_Reset0@-$_Ptr_base@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@st.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004D454 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ @ 0x1800D897C (-InternalAddRef@-$ComPtr@VModalWindowExperienceManager@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall lambda_11930e0ce811e1f9ae79fcf4668f88c0_::_lambda_11930e0ce811e1f9ae79fcf4668f88c0_(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rdx

  *(_QWORD *)a1 = *a2;
  *(_QWORD *)(a1 + 16) = 0LL;
  v4 = (_QWORD *)(a1 + 8);
  *v4 = 0LL;
  v5 = a2[2];
  v6 = a2[1];
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(v4, v6, v5);
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  v7 = a2[4];
  v8 = a2[3];
  if ( v7 )
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 8));
  std::_Ptr_base<HostedApplicationExperienceManager::HostedApplicationActivationContext>::_Reset0(
    (_QWORD *)(a1 + 24),
    v8,
    v7);
  *(_QWORD *)(a1 + 40) = a2[5];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((CPlayToTarget **)(a1 + 40));
  *(_QWORD *)(a1 + 48) = a2[6];
  Microsoft::WRL::ComPtr<ModalWindowExperienceManager>::InternalAddRef((__int64 *)(a1 + 48));
  return a1;
}
