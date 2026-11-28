/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_eb86b476fa5b4133588b4d871cc96872_@@$0A@@std@@V?$allocator@V?$_Func_class@XAEAUTraversePropertyCallbackData@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@XAEAUTraversePropertyCallbackData@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAAXAEAUTraversePropertyCallbackData@@@Z @ 0x18007E160
 * Callers:
 *     <none>
 * Callees:
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180005E28 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180006D74 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z @ 0x180007A14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEBG@Z.c)
 *     ?CreateSimplePropertyJsonValue@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUValueTypePair@@@Z @ 0x18007C44C (-CreateSimplePropertyJsonValue@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$basic_st.c)
 *     ?CreateJsonValueFromString@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18007C744 (-CreateJsonValueFromString@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA-AV-$basic_string.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::_Func_impl<std::_Callable_obj<_lambda_eb86b476fa5b4133588b4d871cc96872_,0>,std::allocator<std::_Func_class<void,TraversePropertyCallbackData &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,void,TraversePropertyCallbackData &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  const wchar_t *v4; // rbx
  char *v5; // rdx
  __int64 v6; // rcx
  _QWORD *JsonValueFromString; // rax
  __int64 appended; // rax
  wchar_t *v9; // rdx
  char *v10; // rdx
  __int64 v11; // rcx
  char *v12; // rdx
  __int64 v13; // rcx
  _QWORD *SimplePropertyJsonValue; // rax
  unsigned int v15; // eax
  void *v16[3]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v17; // [rsp+40h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  switch ( *(_DWORD *)a2 )
  {
    case 0:
      v4 = (const wchar_t *)&psz;
      v5 = (char *)L",";
      if ( !*(_QWORD *)(a2 + 56) )
        v5 = (char *)&psz;
      Microsoft::Diagnostics::CWideStringStream::operator<<(*(_QWORD *)(a1 + 8), v5);
      if ( *(_QWORD *)(a2 + 24) )
      {
        JsonValueFromString = Microsoft::Diagnostics::CAsimovTriggerSerializer::CreateJsonValueFromString(
                                v6,
                                v16,
                                (unsigned __int16 *)(a2 + 8));
        appended = Microsoft::Diagnostics::CWideStringStream::AppendString(*(_QWORD *)(a1 + 8), JsonValueFromString);
        Microsoft::Diagnostics::CWideStringStream::operator<<(appended, (char *)L":");
        if ( v17 >= 8 )
          operator delete(v16[0]);
      }
      if ( *(_DWORD *)(a2 + 40) )
        v4 = L"[";
      v9 = (wchar_t *)v4;
LABEL_18:
      v11 = *(_QWORD *)(a1 + 8);
LABEL_22:
      Microsoft::Diagnostics::CWideStringStream::operator<<(v11, (char *)v9);
      return;
    case 1:
      v9 = (wchar_t *)&psz;
      if ( *(_DWORD *)(a2 + 40) )
        v9 = L"]";
      goto LABEL_21;
    case 2:
      v10 = (char *)L",";
      if ( !*(_QWORD *)(a2 + 48) )
        v10 = (char *)&psz;
      Microsoft::Diagnostics::CWideStringStream::operator<<(*(_QWORD *)(a1 + 8), v10);
      v9 = L"{";
      goto LABEL_18;
    case 3:
      v9 = L"}";
LABEL_21:
      v11 = *(_QWORD *)(a1 + 8);
      goto LABEL_22;
  }
  if ( *(_DWORD *)a2 != 4 )
  {
    v15 = wil::verify_hresult<long>(0x80070057);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1615LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovtriggerserializer.cpp",
      (const char *)v15);
    __debugbreak();
  }
  v12 = (char *)L",";
  if ( !*(_QWORD *)(a2 + 48) )
    v12 = (char *)&psz;
  Microsoft::Diagnostics::CWideStringStream::operator<<(*(_QWORD *)(a1 + 8), v12);
  SimplePropertyJsonValue = (_QWORD *)Microsoft::Diagnostics::CAsimovTriggerSerializer::CreateSimplePropertyJsonValue(
                                        v13,
                                        (__int64)v16,
                                        (__int64 *)(a2 + 64));
  Microsoft::Diagnostics::CWideStringStream::AppendString(*(_QWORD *)(a1 + 8), SimplePropertyJsonValue);
  if ( v17 >= 8 )
    operator delete(v16[0]);
}
