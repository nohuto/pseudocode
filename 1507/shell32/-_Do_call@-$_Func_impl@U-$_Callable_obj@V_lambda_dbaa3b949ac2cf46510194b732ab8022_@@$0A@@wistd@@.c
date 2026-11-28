/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_dbaa3b949ac2cf46510194b732ab8022_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@JPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_NU_Nil@wistd@@U34@U34@U34@@wistd@@@details@2@JPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_NU_Nil@2@U72@U72@U72@@wistd@@UEAAJ$$QEAPEAUIShellItem2@@$$QEAW4DESTLISTTYPE@@$$QEAPEA_N@Z @ 0x1805809F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_dbaa3b949ac2cf46510194b732ab8022_,0>,wistd::details::function_allocator<wistd::_Func_class<long,IShellItem2 *,enum DESTLISTTYPE,bool *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,IShellItem2 *,enum DESTLISTTYPE,bool *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        bool **a4)
{
  bool *v4; // r14
  __int64 result; // rax
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v7 = a3;
  v4 = *a4;
  **a4 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(*(_QWORD *)(a1 + 8) + 16LL) + 24LL))(
             *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL),
             &v7);
  if ( (int)result >= 0 )
    *v4 = (unsigned int)v7 >= *(_DWORD *)(*(_QWORD *)(a1 + 8) + 28LL);
  return result;
}
