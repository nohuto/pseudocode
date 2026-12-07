/*
 * XREFs of ?on_result@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z
 * Callers:
 *     ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z
 *     ?evaluate_and_report@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     TestReport
 */

FARPROC __fastcall tip2::details::shared_data<0,0,0>::on_result(__int64 *a1, __int64 a2)
{
  __int64 v3; // rcx
  FARPROC result; // rax

  v3 = *a1;
  if ( !tip2::details::g_test_interface_exception_guard )
  {
    return (FARPROC)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  }
  result = (FARPROC)tip2::details::g_test_interface_exception_guard(v3, 0LL, 0LL, 0LL, a2);
  if ( !(_BYTE)result )
  {
    *(_WORD *)(a2 + 42) = 16398;
    *(_BYTE *)(a2 + 40) = 3;
    return TestReport(a2);
  }
  return result;
}
