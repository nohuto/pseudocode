/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_549a383b70a80126d46bf8bcf79c92fd_@@$0A@@std@@V?$allocator@V?$_Func_class@XU_Nil@std@@U12@U12@U12@U12@U12@U12@@std@@@2@XU_Nil@2@U42@U42@U42@U42@U42@U42@@std@@UEAAXXZ @ 0x1803E53C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$ResultFromException@V_lambda_2cdbc56aa6231dea8cd361c4f970643f_@@@wil@@YAJ$$QEAV_lambda_2cdbc56aa6231dea8cd361c4f970643f_@@@Z @ 0x1803E1EC4 (--$ResultFromException@V_lambda_2cdbc56aa6231dea8cd361c4f970643f_@@@wil@@YAJ$$QEAV_lambda_2cdbc5.c)
 */

BOOL __fastcall std::_Func_impl<std::_Callable_obj<_lambda_549a383b70a80126d46bf8bcf79c92fd_,0>,std::allocator<std::_Func_class<void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1)
{
  __int64 v1; // rsi
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 8;
  v3 = a1 + 8;
  wil::ResultFromException<_lambda_2cdbc56aa6231dea8cd361c4f970643f_>((__int64)&v3);
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*(_QWORD *)v1 + 224LL) + 24LL))(*(_QWORD *)(*(_QWORD *)v1 + 224LL));
  return SetEvent(*(HANDLE *)(*(_QWORD *)v1 + 248LL));
}
