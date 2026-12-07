/*
 * XREFs of wistd::__function::__func__lambda_bf3a05332e284c078092dab55d26056a__void___cdecl(unsigned_long_const_&)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ??$try_query@UIUnknown@@@?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@1@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?InitUserConfig@Theming@@YAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall wistd::__function::__func__lambda_bf3a05332e284c078092dab55d26056a__void___cdecl_unsigned_long_const____::operator()(
        __int64 a1,
        void *a2)
{
  __int64 v2; // rdx
  Theming *v3; // rcx
  __int64 v4; // r8
  void *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::try_query<IUnknown>(
    (struct IWeakReference **)(a1 + 16),
    &v5);
  if ( v5 )
  {
    Theming::InitUserConfig(v3, v2, v4);
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v5);
}
