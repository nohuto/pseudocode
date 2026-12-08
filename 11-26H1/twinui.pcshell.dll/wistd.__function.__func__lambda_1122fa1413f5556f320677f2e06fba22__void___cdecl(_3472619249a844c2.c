/*
 * XREFs of wistd::__function::__func__lambda_1122fa1413f5556f320677f2e06fba22__void___cdecl(enum_wil::RegistryChangeKind)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@UIVirtualDesktop@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     CreationThreadDispatcher::RunAsync__lambda_9e701846534fcf824bbd12d07f37d0a4___
 */

__int64 __fastcall wistd::__function::__func__lambda_1122fa1413f5556f320677f2e06fba22__void___cdecl_enum_wil::RegistryChangeKind__::operator()(
        __int64 a1,
        __int64 a2)
{
  volatile int *v2; // rbx
  __int64 result; // rax
  HSTRING_HEADER v4; // [rsp+38h] [rbp+10h] BYREF

  v4.Reserved.Reserved1 = (PVOID)a2;
  v2 = *(volatile int **)(a1 + 16);
  if ( v2 )
  {
    wil::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>::com_ptr_t<IVirtualDesktop,wil::err_returncode_policy>(
      &v4,
      (__int64 *)(a1 + 8));
    return CreationThreadDispatcher::RunAsync__lambda_9e701846534fcf824bbd12d07f37d0a4___(v2, (volatile int *)&v4);
  }
  return result;
}
