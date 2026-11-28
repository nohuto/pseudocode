/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_a8ecb2211990d86684df808fad9dbad8_@@$0A@@std@@V?$allocator@V?$_Func_class@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@std@@U56@U56@U56@U56@U56@@std@@@2@JPEAUIPropertySet@Collections@Foundation@Windows@@U_Nil@2@U82@U82@U82@U82@U82@@std@@UEAAJ$$QEAPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1804FBD10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z @ 0x18007470C (-ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundati.c)
 */

__int64 __fastcall std::_Func_impl<std::_Callable_obj<_lambda_a8ecb2211990d86684df808fad9dbad8_,0>,std::allocator<std::_Func_class<long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,long,Windows::Foundation::Collections::IPropertySet *,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        _QWORD *a1)
{
  _QWORD *v1; // rdx
  unsigned __int16 *v2; // r8
  const unsigned __int16 **v3; // rax
  const unsigned __int16 *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (_QWORD *)a1[4];
  v2 = *(unsigned __int16 **)(a1[1] + 160LL);
  if ( v1 )
    v1 = (_QWORD *)*v1;
  v3 = (const unsigned __int16 **)a1[2];
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0LL;
  v5 = ActivateApplicationForExperienceWithPropertySet(v4, (__int64)v1, v2);
  v6 = v5;
  if ( v5 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x228,
      (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
  return v6;
}
