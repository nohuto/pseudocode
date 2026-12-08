/*
 * XREFs of ?CreateFrameForMonitor@TaskViewHost@@AEAAJPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?CreateFrames@TaskViewHost@@AEAAJXZ
 * Callees:
 *     ??$__abi_winrt_ptrto_delegate_dtor@VItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@@YAXPE$ADVItemContextMenuInvokedHandler@Switcher@Experiences@ComposableShell@WindowsInternal@@@Z
 *     ??$_Emplace_reallocate@AEBV?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAV23@AEBV23@@Z
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ?__abi_ThrowIfFailed@@YAXJ@Z
 *     ?get@?$static_lazy@VXamlSwitcherTelemetry@@@details@wil@@QEAAPEAVXamlSwitcherTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@XamlSwitcherTelemetry@@SA_NE_K@Z
 *     ?MakeTaskViewFrame@@YA?AV?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@W4ALL_UP_VIEW_FLAGS@@PEAUIImmersiveMonitor@@1AEBUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@winrt@@AEBUSwitchItemDataView@7ComposableShell@9Windows@winrt@@AEBUIVirtualDesktopDataSource@7ComposableShell@9Windows@winrt@@AEBUIVirtualDesktopController@7ComposableShell@9Windows@winrt@@PE$AAUIXamlMultitaskingViewController@@PE$AAUIXamlSwitcherWindowInteractionEvents@@PEAUIApplicationViewCollection@@AEBUTaskGroupDataSourceAdapter@TaskGroups@89Windows@winrt@@PEAUIRemoteSessionWindowManager@89Windows@ABI@@@Z
 *     ?MonitorFrameCreated_@XamlSwitcherTelemetry@@QEAAX_NIIUtagRECT@@I@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TaskViewHost::CreateFrameForMonitor(TaskViewHost *this, struct IImmersiveMonitor *a2)
{
  __int64 v4; // r14
  __int64 v5; // r15
  __int64 (__fastcall ***v6)(_QWORD, const struct _GUID *, _QWORD *); // rcx
  struct IUnknown *v7; // rdi
  int v8; // eax
  unsigned int v9; // r14d
  struct tagRECT *v10; // r15
  int v11; // esi
  int v12; // edi
  __int64 v13; // rcx
  __int64 v14; // rcx
  const char *v15; // r9
  __int64 result; // rax
  XamlSwitcherTelemetry *v17; // rcx
  __int64 v18[2]; // [rsp+70h] [rbp-58h] BYREF
  struct tagRECT v19; // [rsp+80h] [rbp-48h] BYREF
  _QWORD v20[2]; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    v4 = *((_QWORD *)this + 34);
    v5 = *((_QWORD *)this + 33);
    v6 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, _QWORD *))*((_QWORD *)this + 26);
    v7 = 0LL;
    v20[0] = 0LL;
    if ( v6 )
    {
      v8 = (**v6)(v6, &_uuidof__AUIXamlSwitcherWindowInteractionEvents__, v20);
      __abi_ThrowIfFailed(v8);
      v7 = (struct IUnknown *)v20[0];
    }
    *(_QWORD *)&v19.left = v7;
    MakeTaskViewFrame(
      v18,
      *((_DWORD *)this + 70),
      a2,
      *((_QWORD *)this + 30),
      (char *)this + 152,
      (char *)this + 168,
      (char *)this + 176,
      (char *)this + 192,
      *((_QWORD *)this + 26),
      v7,
      v5,
      (char *)this + 200,
      v4);
    __abi_winrt_ptrto_delegate_dtor<WindowsInternal::ComposableShell::Experiences::Switcher::ItemContextMenuInvokedHandler>(v7);
    v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18[0] + 96LL))(v18[0]);
    v10 = (struct tagRECT *)(*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v18[0] + 112LL))(v18[0], v20);
    v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18[0] + 104LL))(v18[0]);
    v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18[0] + 88LL))(v18[0]);
    if ( XamlSwitcherTelemetry::IsEnabled(v13) )
    {
      wil::details::static_lazy<XamlSwitcherTelemetry>::get(
        v14,
        (void (__cdecl *)())_lambda_2520381e1860fe6008a618d103f3de1f_::_lambda_invoker_cdecl_);
      v19 = *v10;
      XamlSwitcherTelemetry::MonitorFrameCreated_(v17, 0, v12, v11, &v19, v9);
    }
    if ( *((_QWORD *)this + 41) == *((_QWORD *)this + 42) )
    {
      std::vector<wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>>::_Emplace_reallocate<wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy> const &>(
        (__int64 **)this + 40,
        *((__int64 **)this + 41),
        v18);
    }
    else
    {
      wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
        *((__int64 **)this + 41),
        v18);
      *((_QWORD *)this + 41) += 8LL;
    }
    if ( v18[0] )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18[0] + 16LL))(v18[0]);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x24D,
                           (__int64)"pcshell\\twinui\\xamlmultitaskingview\\lib\\taskviewhost.cpp",
                           v15);
  }
  return result;
}
