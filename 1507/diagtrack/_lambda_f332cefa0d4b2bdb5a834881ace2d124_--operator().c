/*
 * XREFs of _lambda_f332cefa0d4b2bdb5a834881ace2d124_::operator() @ 0x18006E82C
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_f332cefa0d4b2bdb5a834881ace2d124_@@$0A@@std@@V?$allocator@V?$_Func_class@XAEAUTraversePropertyCallbackData@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@XAEAUTraversePropertyCallbackData@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAAXAEAUTraversePropertyCallbackData@@@Z @ 0x18006EC80 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_f332cefa0d4b2bdb5a834881ace2d124_@@$0A@@std@@V-.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18005B734 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_f332cefa0d4b2bdb5a834881ace2d124_::operator()(int **a1, __int64 a2)
{
  _QWORD *v4; // rdi
  const char *v5; // r9
  __int64 v6; // rdx
  int *v7; // rbx
  const char *v8; // r9
  _QWORD *v9; // rdi
  int *v10; // rbx
  const char *v11; // r9
  _QWORD *v12; // r15
  int v13[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v14; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  if ( **a1 >= 0 )
  {
    if ( *(_DWORD *)a2 == 2 )
    {
      v4 = (_QWORD *)(a2 + 8);
      if ( *(_QWORD *)(a2 + 32) >= 8uLL )
        v4 = (_QWORD *)*v4;
      **a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *, _QWORD))(**(_QWORD **)a1[1] + 216LL))(
               *(_QWORD *)a1[1],
               0LL,
               v4,
               0LL);
      v5 = (const char *)(unsigned int)**a1;
      if ( (int)v5 < 0 )
      {
        v6 = 469LL;
LABEL_35:
        wil::details::in1diag3::Log_Hr(
          retaddr,
          v6,
          (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
          v5);
        return;
      }
      if ( !*(_DWORD *)(a2 + 40) )
        return;
      std::to_wstring((void **)v13, *(_QWORD *)(a2 + 48));
      v7 = v13;
      if ( v14 >= 8 )
        v7 = *(int **)v13;
      **a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD, int *))(**(_QWORD **)a1[1] + 56LL))(
               *(_QWORD *)a1[1],
               0LL,
               L"index",
               0LL,
               v7);
      v8 = (const char *)(unsigned int)**a1;
      if ( (int)v8 < 0 )
        wil::details::in1diag3::Log_Hr(
          retaddr,
          476LL,
          (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
          v8);
      goto LABEL_12;
    }
    if ( *(_DWORD *)a2 == 3 )
    {
      **a1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1[1] + 120LL))(*(_QWORD *)a1[1]);
      v5 = (const char *)(unsigned int)**a1;
      if ( (int)v5 >= 0 )
        return;
      v6 = 482LL;
      goto LABEL_35;
    }
    if ( *(_DWORD *)a2 != 4 )
      return;
    v9 = (_QWORD *)(a2 + 8);
    if ( *(_QWORD *)(a2 + 32) >= 8uLL )
      v9 = (_QWORD *)*v9;
    **a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD *, _QWORD))(**(_QWORD **)a1[1] + 216LL))(
             *(_QWORD *)a1[1],
             0LL,
             v9,
             0LL);
    v5 = (const char *)(unsigned int)**a1;
    if ( (int)v5 < 0 )
    {
      v6 = 487LL;
      goto LABEL_35;
    }
    if ( *(_DWORD *)(a2 + 40) )
    {
      std::to_wstring((void **)v13, *(_QWORD *)(a2 + 48));
      v10 = v13;
      if ( v14 >= 8 )
        v10 = *(int **)v13;
      **a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD, int *))(**(_QWORD **)a1[1] + 56LL))(
               *(_QWORD *)a1[1],
               0LL,
               L"index",
               0LL,
               v10);
      v11 = (const char *)(unsigned int)**a1;
      if ( (int)v11 < 0 )
      {
        wil::details::in1diag3::Log_Hr(
          retaddr,
          494LL,
          (__int64)"base\\diagnosis\\diagtrack\\matchengine\\inflightscenario.cpp",
          v11);
LABEL_12:
        if ( v14 >= 8 )
          operator delete(*(void **)v13);
        return;
      }
      if ( v14 >= 8 )
        operator delete(*(void **)v13);
    }
    v12 = (_QWORD *)(a2 + 64);
    if ( v12[3] >= 8uLL )
      v12 = (_QWORD *)*v12;
    **a1 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)a1[1] + 224LL))(*(_QWORD *)a1[1], v12);
    v5 = (const char *)(unsigned int)**a1;
    if ( (int)v5 >= 0 )
    {
      **a1 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1[1] + 120LL))(*(_QWORD *)a1[1]);
      v5 = (const char *)(unsigned int)**a1;
      if ( (int)v5 >= 0 )
        return;
      v6 = 501LL;
    }
    else
    {
      v6 = 498LL;
    }
    goto LABEL_35;
  }
}
