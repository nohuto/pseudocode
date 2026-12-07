/*
 * XREFs of ?OnApplicationViewChanged@NPSMDesktopShellComponent@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$wnf_publish@_K@wil@@YAXAEBU_WNF_STATE_NAME@@AEB_K@Z
 *     ?_GetAppHwnd@NPSMDesktopShellComponent@@QEAAJPEAUIApplicationView@@PEAPEAUHWND__@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?get@?$static_lazy@VNPSMDesktopShellTelemetry@@@details@wil@@QEAAPEAVNPSMDesktopShellTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@NPSMDesktopShellTelemetry@@SA_NE_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TraceDbgMsg_@NPSMDesktopShellTelemetry@@QEAAXPEBGZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NPSMDesktopShellComponent::OnApplicationViewChanged(__int64 a1, struct IApplicationView *a2, int a3)
{
  NTSTATUS v5; // eax
  int v7; // eax
  wil::details::in1diag3 *v8; // rcx
  __int64 v9; // rcx
  __int64 *v10; // rax
  _RTL_CRITICAL_SECTION *v11; // rbx
  __int64 v12; // rsi
  HWND v13; // rax
  NTSTATUS v14; // eax
  _QWORD *v15; // rcx
  __int64 v16; // rax
  int v17; // eax
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 *v22; // rax
  _RTL_CRITICAL_SECTION *v23; // rsi
  NPSMDesktopShellComponent *v24; // rcx
  int AppHwnd; // eax
  __int64 v26; // rcx
  HWND v27; // rax
  int ExplicitScope; // [rsp+20h] [rbp-40h]
  int ExplicitScopea; // [rsp+20h] [rbp-40h]
  HWND v30; // [rsp+30h] [rbp-30h] BYREF
  __int64 v31; // [rsp+38h] [rbp-28h] BYREF
  __int64 *v32; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v33; // [rsp+48h] [rbp-18h] BYREF
  HWND Buffer[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  if ( a3 == 7 )
  {
    v30 = 0LL;
    Buffer[0] = 0LL;
    (**(void (__fastcall ***)(struct IApplicationView *, GUID *, HWND *))a2)(
      a2,
      &GUID_f3527610_c76d_4316_ac8e_28651acf3df3,
      Buffer);
    if ( Buffer[0] )
    {
      v7 = (*(__int64 (__fastcall **)(HWND, HWND *))(*(_QWORD *)Buffer[0] + 24LL))(Buffer[0], &v30);
      v8 = retaddr;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          56LL,
          (__int64)"pcshell\\twinui\\nowplayingsessionmanager\\lib\\npsmdesktopshellcomponent.cpp",
          (const char *)(unsigned int)v7);
      }
      if ( NPSMDesktopShellTelemetry::IsEnabled((__int64)v8) )
      {
        v10 = wil::details::static_lazy<NPSMDesktopShellTelemetry>::get(
                v9,
                (void (__cdecl *)())_lambda_f99bc1824c278e72bef545089591412c_::_lambda_invoker_cdecl_);
        NPSMDesktopShellTelemetry::TraceDbgMsg_((NPSMDesktopShellTelemetry *)v10, L"Win32 hwnd =0x%x", v30);
      }
    }
    else
    {
      v33 = 0LL;
      (**(void (__fastcall ***)(struct IApplicationView *, GUID *, _QWORD **))a2)(
        a2,
        &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
        &v33);
      v15 = v33;
      if ( v33 )
      {
        v16 = *v33;
        v32 = 0LL;
        v17 = (*(__int64 (__fastcall **)(_QWORD *, __int64 **))(v16 + 24))(v33, &v32);
        if ( v17 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            65LL,
            (__int64)"pcshell\\twinui\\nowplayingsessionmanager\\lib\\npsmdesktopshellcomponent.cpp",
            (const char *)(unsigned int)v17);
        }
        else
        {
          v18 = *v32;
          v31 = 0LL;
          v19 = (*(__int64 (__fastcall **)(__int64 *, __int64, GUID *, __int64 *))(v18 + 24))(
                  v32,
                  1LL,
                  &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                  &v31);
          if ( v19 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              68LL,
              (__int64)"pcshell\\twinui\\nowplayingsessionmanager\\lib\\npsmdesktopshellcomponent.cpp",
              (const char *)(unsigned int)v19);
          }
          else
          {
            (*(void (__fastcall **)(__int64, HWND *))(*(_QWORD *)v31 + 32LL))(v31, &v30);
            if ( NPSMDesktopShellTelemetry::IsEnabled(v20) )
            {
              v22 = wil::details::static_lazy<NPSMDesktopShellTelemetry>::get(
                      v21,
                      (void (__cdecl *)())_lambda_f99bc1824c278e72bef545089591412c_::_lambda_invoker_cdecl_);
              NPSMDesktopShellTelemetry::TraceDbgMsg_((NPSMDesktopShellTelemetry *)v22, L"Modern hwnd =0x%x", v30);
            }
          }
          if ( v31 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
          }
        }
        if ( v32 )
        {
          (*(void (__fastcall **)(__int64 *))(*v32 + 16))(v32);
        }
        v15 = v33;
      }
      if ( v15 )
      {
        (*(void (__fastcall **)(_QWORD *))(*v15 + 16LL))(v15);
      }
    }
    if ( Buffer[0] )
    {
      (*(void (__fastcall **)(HWND))(*(_QWORD *)Buffer[0] + 16LL))(Buffer[0]);
    }
    v11 = (_RTL_CRITICAL_SECTION *)(a1 + 96);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
    v12 = *(_QWORD *)(a1 + 144);
    *(_QWORD *)(a1 + 144) = a2;
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
    if ( v12 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    v13 = v30;
    *(_QWORD *)(a1 + 136) = v30;
    if ( v13 )
    {
      Buffer[0] = v13;
      v14 = RtlPublishWnfStateData(WNF_NPSM_FOREGROUND_WINDOW, 0LL, Buffer, 8u, 0LL) | 0x10000000;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          865LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
          (const char *)(unsigned int)v14,
          ExplicitScopea);
      }
    }
  }
  else
  {
    if ( a3 != 14 )
    {
      if ( a3 == 9 )
      {
        Buffer[0] = 0LL;
        v5 = RtlPublishWnfStateData(WNF_NPSM_FOREGROUND_WINDOW, 0LL, Buffer, 8u, 0LL) | 0x10000000;
        if ( v5 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            865LL,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
            (const char *)(unsigned int)v5,
            ExplicitScope);
        }
      }
      return 0LL;
    }
    v23 = (_RTL_CRITICAL_SECTION *)(a1 + 96);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
    v11 = v23;
    if ( *(struct IApplicationView **)(a1 + 144) == a2 )
    {
      if ( v23 )
      {
        LeaveCriticalSection(v23);
        v11 = 0LL;
      }
      Buffer[0] = 0LL;
      AppHwnd = NPSMDesktopShellComponent::_GetAppHwnd(v24, a2, Buffer);
      if ( AppHwnd < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          111LL,
          (__int64)"pcshell\\twinui\\nowplayingsessionmanager\\lib\\npsmdesktopshellcomponent.cpp",
          (const char *)(unsigned int)AppHwnd);
      }
      EnterCriticalSection(v23);
      if ( *(struct IApplicationView **)(a1 + 144) == a2 )
      {
        v27 = Buffer[0];
        *(HWND *)(a1 + 136) = Buffer[0];
        v33 = v27;
        wil::wnf_publish<unsigned __int64>(v26, &v33);
      }
      if ( v23 )
      {
        LeaveCriticalSection(v23);
      }
    }
  }
  if ( v11 )
  {
    LeaveCriticalSection(v11);
  }
  return 0LL;
}
