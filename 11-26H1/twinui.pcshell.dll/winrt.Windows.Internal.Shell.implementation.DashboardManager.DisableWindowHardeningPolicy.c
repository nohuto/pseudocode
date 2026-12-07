/*
 * XREFs of ?DisableWindowHardeningPolicy@DashboardManager@implementation@Shell@Internal@Windows@winrt@@CAJXZ
 * Callers:
 *     _lambda_32120507bbd4b6552b4b729fd3d534aa_::operator()
 *     _lambda_6344d169473f37ddb9d53f6f6c67050d_::operator()
 *     _lambda_ae773d2af64a548a6be9092397508c32_::operator()
 *     _lambda_e81509161ff3d9d66ba46c8e7b1e212e_::operator()
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _anonymous_namespace_::IsForegroundWindowHardened
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 winrt::Windows::Internal::Shell::implementation::DashboardManager::DisableWindowHardeningPolicy(void)
{
  HRESULT v0; // eax
  unsigned __int32 v1; // ebx
  __int64 v2; // rax
  int v3; // eax
  __int64 v4; // rdx
  HRESULT v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  IUnknown *pUnk; // [rsp+40h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp+18h] BYREF

  if ( anonymous_namespace_::IsForegroundWindowHardened() )
  {
    ppv = 0LL;
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&ppv);
    v0 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &ppv);
    v1 = v0;
    if ( v0 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1530LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)(unsigned int)v0);
LABEL_11:
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
      return v1;
    }
    pUnk = 0LL;
    v2 = *(_QWORD *)ppv;
    pUnk = 0LL;
    v3 = (*(__int64 (__fastcall **)(LPVOID, GUID *, GUID *, IUnknown **))(v2 + 24))(
           ppv,
           &IID_IImmersiveApplicationManager,
           &GUID_bf63999f_7411_40da_861c_df72c0ffee84,
           &pUnk);
    v1 = v3;
    if ( v3 < 0 )
    {
      v4 = 1532LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v4,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)(unsigned int)v3);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pUnk);
      goto LABEL_11;
    }
    v5 = CoAllowSetForegroundWindow(pUnk, 0LL);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1533LL,
        (__int64)"pcshell\\twinui\\dashboardmanager\\lib\\dashboardmanager.cpp",
        (const char *)(unsigned int)v5);
    }
    v3 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64))pUnk->lpVtbl[4].QueryInterface)(pUnk, 0LL, 1LL);
    v1 = v3;
    if ( v3 < 0 )
    {
      v4 = 1535LL;
      goto LABEL_10;
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&pUnk);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&ppv);
  }
  return 0LL;
}
