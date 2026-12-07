/*
 * XREFs of ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@@Z
 *     ?ChangePositionerForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@_N@Z
 *     ?SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z
 *     ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z
 *     ?UpdatePositionerPriorityForFrameworkViewType@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@W4FRAMEWORK_VIEW_TYPE@@@Z
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ShellPositionerManager::PersistPositionerPriority(
        ShellPositionerManager *this,
        __int64 (__fastcall ***a2)(ApplicationViewHelpers *, GUID *, __int64 *))
{
  int PositionerPriorityForView; // eax
  unsigned int LastErrorFailHr; // ebx
  struct IShellPositionerPriority *v6; // rbx
  __int64 (__fastcall *v7)(struct IShellPositionerPriority *, GUID *, __int64 *); // rdi
  int v8; // eax
  __int64 v9; // rcx
  struct IShellPositionerPriority *v10; // rcx
  unsigned int v12; // ebx
  struct IApplicationView *v13; // rdx
  HWND WindowForView; // rax
  wil::details *v15; // rcx
  __int64 v16; // rcx
  struct IShellPositionerPriority *v17; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  __int64 v19; // [rsp+50h] [rbp+30h] BYREF
  struct IShellPositionerPriority *v20; // [rsp+58h] [rbp+38h] BYREF

  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(this, a2, &v20);
  LastErrorFailHr = PositionerPriorityForView;
  if ( PositionerPriorityForView < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1353LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)PositionerPriorityForView);
LABEL_18:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    return LastErrorFailHr;
  }
  v19 = 0LL;
  v6 = v20;
  v7 = **(__int64 (__fastcall ***)(struct IShellPositionerPriority *, GUID *, __int64 *))v20;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v8 = v7(v6, &GUID_12c8e92e_f569_48ec_9d4d_56b96469e294, &v19);
  LastErrorFailHr = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1357LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v8);
    v9 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v10 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return LastErrorFailHr;
  }
  v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 24LL))(v19);
  WindowForView = (HWND)ApplicationViewHelpers::GetWindowForView(a2, v13);
  if ( !WindowForView )
  {
    LastErrorFailHr = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1364LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)0x80070490LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    goto LABEL_18;
  }
  if ( SetPropW(WindowForView, L"ShellPositionerManager:PriorityList", (HANDLE)v12) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    LastErrorFailHr = 0;
    goto LABEL_18;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v15);
  v16 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v17 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return LastErrorFailHr;
}
