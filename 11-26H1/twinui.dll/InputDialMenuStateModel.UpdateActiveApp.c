/*
 * XREFs of ?UpdateActiveApp@InputDialMenuStateModel@@QEAAXXZ
 * Callers:
 *     ?_EnsureMenuPopulated@InputDialMenuStateModel@@AEAAJXZ
 *     ?SelectPreviouslyActiveMenuItem@InputDialMenuStateModel@@QEAAJPEAUHWND__@@PEA_N@Z
 *     ?SetActiveItemForCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@II@Z
 * Callees:
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetAppId@AppCustomizedMenuMap@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall InputDialMenuStateModel::UpdateActiveApp(RTL_SRWLOCK *this)
{
  HWND ForegroundWindow; // rdi
  _QWORD *p_Ptr; // rsi
  int v4; // eax
  RTL_SRWLOCK *v5; // rbx
  RTL_SRWLOCK *AppId; // rax
  const char *v7; // r9
  _BYTE v8[8]; // [rsp+30h] [rbp-58h] BYREF
  HWND v9; // [rsp+38h] [rbp-50h] BYREF
  HWND v10; // [rsp+40h] [rbp-48h]
  RTL_SRWLOCK *v11; // [rsp+48h] [rbp-40h]
  RTL_SRWLOCK v12[4]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  ForegroundWindow = GetForegroundWindow();
  p_Ptr = &this[43].Ptr;
  v11 = this + 43;
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    205,
    "UpdateActiveApp: _foregroundApp.old=0x%08x, _foregroundApp.new=0x%08x",
    this[43].Ptr,
    (_DWORD)ForegroundWindow);
  v9 = 0LL;
  v8[0] = 0;
  v4 = (*(__int64 (__fastcall **)(PVOID, HWND, _BYTE *, HWND *))(*(_QWORD *)this[45].Ptr + 128LL))(
         this[45].Ptr,
         ForegroundWindow,
         v8,
         &v9);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      209LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v4);
  }
  if ( v8[0] )
  {
    ForegroundWindow = v9;
  }
  v10 = ForegroundWindow;
  v5 = this + 67;
  if ( !this[69].Ptr )
  {
    try
    {
      AppId = AppCustomizedMenuMap::GetAppId(this + 3, v12);
      std::wstring::operator=(&this[67], (__int64)AppId);
      std::wstring::_Tidy_deallocate((__int64)v12);
      if ( this[70].Ptr > (PVOID)7 )
      {
        v5 = (RTL_SRWLOCK *)v5->Ptr;
      }
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        "na",
        222,
        "UpdateActiveApp: _selectedTool.AppId=%ws",
        v5);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xE0,
        (unsigned int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        v7);
      ForegroundWindow = v10;
      p_Ptr = &v11->Ptr;
    }
  }
  *p_Ptr = ForegroundWindow;
}
