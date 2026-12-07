/*
 * XREFs of _lambda_5e0c83d06204f2c38ba237214f8d2681_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0VGamingPosturePositioner@@@?$com_ptr_t@UIUnknown@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVGamingPosturePositioner@@U?$integral_constant@D$0A@@wistd@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     CreationThreadDispatcher::RunAsync__lambda_48fe74fd6c8de2634d5c7b2ac4de774b___
 */

void __fastcall lambda_5e0c83d06204f2c38ba237214f8d2681_::_lambda_invoker_cdecl_(__int64 a1)
{
  volatile int *v1; // rbx
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(volatile int **)(a1 + 880);
  wil::com_ptr_t<IUnknown,wil::err_exception_policy>::com_ptr_t<IUnknown,wil::err_exception_policy>(
    &v4,
    (__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *))a1);
  v3[0] = v4;
  v4 = 0LL;
  v3[1] = a1;
  CreationThreadDispatcher::RunAsync__lambda_48fe74fd6c8de2634d5c7b2ac4de774b___(v1, (__int64)v3);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v4);
}
