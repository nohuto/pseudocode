/*
 * XREFs of _lambda_a1322070d2ab9de59c9465ff411c14fd_::operator()
 * Callers:
 *     CMultitaskingViewTaskCallback__lambda_a1322070d2ab9de59c9465ff411c14fd___::RunTask
 * Callees:
 *     ?AltTabInvoked_@MultitaskingViewTelemetry@@QEBAXW4ALT_TAB_VIEW_FLAGS@@@Z
 *     ?get@?$static_lazy@VMultitaskingViewTelemetry@@@details@wil@@QEAAPEAVMultitaskingViewTelemetry@@P6AXXZ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsEnabled@MultitaskingViewTelemetry@@SA_NE_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_a1322070d2ab9de59c9465ff411c14fd_::operator()(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  int (__fastcall *v5)(__int64, __int64, GUID *, __int64 *); // rbx
  BOOL v6; // ebp
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 (__fastcall *v10)(__int64, __int64, GUID *, __int64 *); // rbx
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // rcx
  int v14; // edi
  __int64 v15; // rcx
  __int64 v16; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF

  if ( *(_DWORD *)a1 == 40 || (v4 = 6, ((*(_DWORD *)a1 - 42) & 0xFFFFFFFD) == 0) )
  {
    v4 = 5;
  }
  v19 = 0LL;
  v5 = *(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v6 = 1;
  if ( v5(a2, 1LL, &GUID_405444d2_baa5_48ed_abfe_a673f70be863, &v19) < 0 )
  {
    v10 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    v7 = v10(a2, 1LL, &GUID_405444d2_baa5_48ed_abfe_a673f70be863, &v19);
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = 229LL;
      goto LABEL_9;
    }
    if ( *(_DWORD *)a1 != 44 )
    {
      v6 = *(_DWORD *)a1 == 45;
    }
    v11 = v6 | 2;
    if ( v4 != 6 )
    {
      v11 = v6;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v19 + 48LL))(
            v19,
            *(_QWORD *)(a1 + 8),
            v11,
            *(_QWORD *)(a1 + 16));
    v14 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        241LL,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
        (const char *)(unsigned int)v12);
      v8 = v14;
      goto LABEL_19;
    }
    if ( MultitaskingViewTelemetry::IsEnabled(v13) )
    {
      wil::details::static_lazy<MultitaskingViewTelemetry>::get(
        v15,
        (void (__cdecl *)())_lambda_4e92a466514511a8168cfdbd3e7cc271_::_lambda_invoker_cdecl_);
      MultitaskingViewTelemetry::AltTabInvoked_(v16, v11);
    }
LABEL_18:
    v8 = 0;
    goto LABEL_19;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v19 + 56LL))(v19, v4);
  v8 = v7;
  if ( v7 >= 0 )
  {
    goto LABEL_18;
  }
  v9 = 224LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"pcshell\\twinui\\multitaskingview\\lib\\multitaskingviewhotkeyhandler.cpp",
    (const char *)(unsigned int)v7);
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v8;
}
