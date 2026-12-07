/*
 * XREFs of GuidedSnapAssistControl::RunMultitaskingViewTask__lambda_017e4516d3db66192a06ba57bc482270___
 * Callers:
 *     ?Show@GuidedSnapAssistControl@@QEAAXV?$shared_ptr@VGuidedSnapAssistData@@@std@@V?$com_ptr_t@UIApplicationViewCollection@@Uerr_exception_policy@wil@@@wil@@W4SNAP_ASSIST_VIEW_FLAGS@@@Z
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     MakeMultitaskingViewTaskCallback__lambda_017e4516d3db66192a06ba57bc482270___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GuidedSnapAssistControl::RunMultitaskingViewTask__lambda_017e4516d3db66192a06ba57bc482270___(
        __int64 a1,
        __int64 a2)
{
  int MultitaskingViewTaskCallback__lambda_017e4516d3db66192a06ba57bc482270; // eax
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0LL;
  MultitaskingViewTaskCallback__lambda_017e4516d3db66192a06ba57bc482270 = MakeMultitaskingViewTaskCallback__lambda_017e4516d3db66192a06ba57bc482270_(
                                                                            &v9,
                                                                            a2);
  if ( MultitaskingViewTaskCallback__lambda_017e4516d3db66192a06ba57bc482270 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      226LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\guidedsnapassistcontrol.cpp",
      (const char *)(unsigned int)MultitaskingViewTaskCallback__lambda_017e4516d3db66192a06ba57bc482270,
      v7);
  }
  v4 = *(_QWORD *)(a1 + 16);
  v5 = v9;
  result = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 24LL))(v4, v9, 2LL);
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      227LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\guidedsnapassistcontrol.cpp",
      (const char *)(unsigned int)result,
      v7);
  }
  if ( v5 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return result;
}
