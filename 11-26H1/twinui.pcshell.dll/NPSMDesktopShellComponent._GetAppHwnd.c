/*
 * XREFs of ?_GetAppHwnd@NPSMDesktopShellComponent@@QEAAJPEAUIApplicationView@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@NPSMDesktopShellComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VNPSMDesktopShellTelemetry@@@details@wil@@QEAAPEAVNPSMDesktopShellTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@NPSMDesktopShellTelemetry@@SA_NE_K@Z
 *     ?TraceDbgMsg_@NPSMDesktopShellTelemetry@@QEAAXPEBGZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall NPSMDesktopShellComponent::_GetAppHwnd(
        NPSMDesktopShellComponent *this,
        struct IApplicationView *a2,
        HWND *a3)
{
  int v5; // eax
  wil::details::in1diag3 *v6; // rcx
  __int64 v7; // rcx
  __int64 *v8; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 *v17; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  NPSMDesktopShellComponent *v19; // [rsp+50h] [rbp+20h] BYREF
  __int64 *v20; // [rsp+58h] [rbp+28h] BYREF
  _QWORD *v21; // [rsp+60h] [rbp+30h] BYREF
  __int64 v22; // [rsp+68h] [rbp+38h] BYREF

  v19 = this;
  *a3 = 0LL;
  v22 = 0LL;
  (**(void (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
    a2,
    &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
    &v22);
  if ( v22 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v22 + 24LL))(v22, a3);
    v6 = retaddr;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        56LL,
        (__int64)"pcshell\\twinui\\nowplayingsessionmanager\\lib\\npsmdesktopshellcomponent.cpp",
        (const char *)(unsigned int)v5);
    }
    if ( NPSMDesktopShellTelemetry::IsEnabled((__int64)v6) )
    {
      v8 = wil::details::static_lazy<NPSMDesktopShellTelemetry>::get(
             v7,
             (void (__cdecl *)())_lambda_f99bc1824c278e72bef545089591412c_::_lambda_invoker_cdecl_);
      NPSMDesktopShellTelemetry::TraceDbgMsg_((NPSMDesktopShellTelemetry *)v8, L"Win32 hwnd =0x%x", *a3);
    }
  }
  else
  {
    v21 = 0LL;
    (**(void (__fastcall ***)(struct IApplicationView *, GUID *, _QWORD **))a2)(
      a2,
      &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
      &v21);
    v10 = v21;
    if ( v21 )
    {
      v20 = 0LL;
      v11 = *v21;
      v20 = 0LL;
      v12 = (*(__int64 (__fastcall **)(_QWORD *, __int64 **))(v11 + 24))(v21, &v20);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          65LL,
          (__int64)"pcshell\\twinui\\nowplayingsessionmanager\\lib\\npsmdesktopshellcomponent.cpp",
          (const char *)(unsigned int)v12);
      }
      else
      {
        v19 = 0LL;
        v13 = *v20;
        v19 = 0LL;
        v14 = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, NPSMDesktopShellComponent **))(v13 + 24))(
                v20,
                1LL,
                &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                &v19);
        if ( v14 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            68LL,
            (__int64)"pcshell\\twinui\\nowplayingsessionmanager\\lib\\npsmdesktopshellcomponent.cpp",
            (const char *)(unsigned int)v14);
        }
        else
        {
          (*(void (__fastcall **)(NPSMDesktopShellComponent *, HWND *))(*(_QWORD *)v19 + 32LL))(v19, a3);
          if ( NPSMDesktopShellTelemetry::IsEnabled(v15) )
          {
            v17 = wil::details::static_lazy<NPSMDesktopShellTelemetry>::get(
                    v16,
                    (void (__cdecl *)())_lambda_f99bc1824c278e72bef545089591412c_::_lambda_invoker_cdecl_);
            NPSMDesktopShellTelemetry::TraceDbgMsg_((NPSMDesktopShellTelemetry *)v17, L"Modern hwnd =0x%x", *a3);
          }
        }
        if ( v19 )
        {
          (*(void (__fastcall **)(NPSMDesktopShellComponent *))(*(_QWORD *)v19 + 16LL))(v19);
        }
      }
      if ( v20 )
      {
        (*(void (__fastcall **)(__int64 *))(*v20 + 16))(v20);
      }
      v10 = v21;
    }
    if ( v10 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
    }
  }
  if ( v22 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return 0LL;
}
