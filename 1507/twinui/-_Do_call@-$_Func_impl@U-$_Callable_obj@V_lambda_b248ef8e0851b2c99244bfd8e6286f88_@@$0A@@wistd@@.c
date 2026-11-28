/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_b248ef8e0851b2c99244bfd8e6286f88_@@$0A@@wistd@@V?$function_allocator@V?$_Func_class@_NPEBGU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@@details@2@_NPEBGU_Nil@2@U52@U52@U52@U52@U52@@wistd@@UEAA_N$$QEAPEBG@Z @ 0x18048FAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?EvalPolicyGetAllowedResult@SharingUI@@AEAAJPEBG0PEA_N@Z @ 0x18048E814 (-EvalPolicyGetAllowedResult@SharingUI@@AEAAJPEBG0PEA_N@Z.c)
 *     ?GetEnterpriseIdForReadyDataPackage@SharingUI@@AEAAJPEAPEAUHSTRING__@@@Z @ 0x18048E92C (-GetEnterpriseIdForReadyDataPackage@SharingUI@@AEAAJPEAPEAUHSTRING__@@@Z.c)
 */

bool __fastcall wistd::_Func_impl<wistd::_Callable_obj<_lambda_b248ef8e0851b2c99244bfd8e6286f88_,0>,wistd::details::function_allocator<wistd::_Func_class<bool,unsigned short const *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,bool,unsigned short const *,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Do_call(
        __int64 a1,
        const unsigned __int16 **a2)
{
  const unsigned __int16 *v2; // rdi
  SharingUI *v4; // rcx
  const unsigned __int16 *StringRawBuffer; // rax
  bool v6; // bl
  bool v8; // [rsp+30h] [rbp+8h] BYREF
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2;
  string = 0LL;
  v8 = 0;
  WindowsDeleteString(0LL);
  v4 = *(SharingUI **)(a1 + 8);
  string = 0LL;
  if ( (int)SharingUI::GetEnterpriseIdForReadyDataPackage(v4, &string) >= 0 )
  {
    StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    SharingUI::EvalPolicyGetAllowedResult(*(SharingUI **)(a1 + 8), v2, StringRawBuffer, &v8);
  }
  v6 = v8;
  WindowsDeleteString(string);
  return v6;
}
