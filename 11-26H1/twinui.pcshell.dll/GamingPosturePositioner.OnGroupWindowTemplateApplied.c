/*
 * XREFs of ?OnGroupWindowTemplateApplied@GamingPosturePositioner@@UEAAXPEAUHWND__@@KKUtagRECT@@1K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$A6AAEAVios_base@1@AEAV21@@Z$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@A6AAEAVios_base@0@AEAV20@@Z@Z
 *     ??$?6V?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@_K$0A@@std@@YA$$QEAV?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@0@$$QEAV10@AEB_K@Z
 *     ??$emplace@VActivityThreadWatcher@wil@@@?$optional@VActivityThreadWatcher@wil@@@std@@QEAAAEAVActivityThreadWatcher@wil@@$$QEAV23@@Z
 *     ??$RepositioningViewCompleted@AEAPEAUHWND__@@PEBGAEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@$$QEAPEBGAEAJ222@Z
 *     ??$RepositioningViewMonitorWorkAreaChanged@AEAPEAUHWND__@@AEAJAEAJAEAJAEAJ@GamingPosturePositionerTelemetryProvider@@SAXAEAPEAUHWND__@@AEAJ111@Z
 *     ??0?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@1@H@Z
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@QEBD@Z
 *     ??1?$_Optional_destruct_base@VActivityThreadWatcher@wil@@$0A@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ
 *     ??_D?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ
 *     ?ArrangeViewForFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?GetMainMonitor@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetRootSwitchableView@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@PEAUIApplicationView@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?str@?$basic_ostringstream@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ
 *     ?WatchCurrentThread@GamingPosturePositionerTelemetryProvider@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::TrackedWindowStateToString
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
void __fastcall GamingPosturePositioner::OnGroupWindowTemplateApplied(
        GamingPosturePositioner *this,
        const WCHAR *a2,
        __int64 a3,
        int a4,
        struct tagRECT *a5,
        struct tagRECT *a6)
{
  _QWORD *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rax
  const char *v12; // rdx
  wil::ActivityThreadWatcher *v13; // rax
  __int64 v14; // rdi
  int (__fastcall *v15)(__int64, const WCHAR *, __int64 *); // rbx
  __int64 v16; // rcx
  struct IUnknown *v17; // rdx
  int v18; // eax
  const char *v19; // r9
  __int64 v20; // [rsp+30h] [rbp-238h] BYREF
  const WCHAR *v21; // [rsp+38h] [rbp-230h] BYREF
  const WCHAR *v22; // [rsp+40h] [rbp-228h] BYREF
  struct IUnknown *v23; // [rsp+48h] [rbp-220h] BYREF
  _BYTE v24[96]; // [rsp+50h] [rbp-218h] BYREF
  _BYTE v25[80]; // [rsp+B0h] [rbp-1B8h] BYREF
  _QWORD v26[29]; // [rsp+100h] [rbp-168h] BYREF
  int v27[8]; // [rsp+1E8h] [rbp-80h] BYREF
  _QWORD v28[4]; // [rsp+208h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  try
  {
    v22 = a2;
    v24[80] = 0;
    std::string::string(v27, "OnGroupWindowTemplateApplied\\HWND=0x");
    v9 = std::ostringstream::ostringstream(v26, v27);
    v10 = std::operator<<<std::ostringstream,std::ios_base & (std::ios_base &),0>((__int64)v9);
    v21 = a2;
    v11 = std::operator<<<std::ostringstream,unsigned __int64,0>(v10, (__int64 *)&v21);
    std::ostringstream::str(v11, (__int64)v28);
    std::ostringstream::`vbase destructor'((__int64)v26);
    std::string::_Tidy_deallocate((__int64)v27);
    v12 = (const char *)v28;
    if ( v28[3] > 0xFuLL )
    {
      v12 = (const char *)v28[0];
    }
    v13 = GamingPosturePositionerTelemetryProvider::WatchCurrentThread((wil::ActivityThreadWatcher *)v25, v12);
    std::optional<wil::ActivityThreadWatcher>::emplace<wil::ActivityThreadWatcher>(
      (wil::ActivityThreadWatcher *)v24,
      (__int64)v13);
    wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v25);
    v20 = 0LL;
    v14 = *((_QWORD *)this + 16);
    v15 = *(int (__fastcall **)(__int64, const WCHAR *, __int64 *))(*(_QWORD *)v14 + 48LL);
    wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v20);
    if ( v15(v14, a2, &v20) >= 0 && v20 )
    {
      v21 = anonymous_namespace_::TrackedWindowStateToString(a4);
      GamingPosturePositionerTelemetryProvider::RepositioningViewCompleted<HWND__ * &,unsigned short const *,long &,long &,long &,long &>(
        (__int64 *)&v22,
        &v21,
        &a6->left,
        &a6->top,
        (unsigned int *)&a6->right,
        &a6->bottom);
      GamingPosturePositioner::GetRootSwitchableView(v16, (__int64 *)&v23, v20);
      v17 = (struct IUnknown *)*((_QWORD *)this + 24);
      if ( v17 && SHIsSameObject(v23, v17) )
      {
        GamingPosturePositioner::GetMainMonitor((__int64)this - 64, (__int64 *)&v21);
        *(_OWORD *)v27 = 0LL;
        v18 = (*(__int64 (__fastcall **)(const WCHAR *, int *))(*(_QWORD *)v21 + 88LL))(v21, v27);
        if ( v18 >= 0 )
        {
          if ( *(_OWORD *)v27 != *(_OWORD *)((char *)this + 916) )
          {
            GamingPosturePositionerTelemetryProvider::RepositioningViewMonitorWorkAreaChanged<HWND__ * &,long &,long &,long &,long &>(
              (__int64 *)&v22,
              v27,
              &v27[1],
              &v27[2],
              &v27[3]);
            GamingPosturePositioner::ArrangeViewForFullScreen(
              (GamingPosturePositioner *)((char *)this - 64),
              *((__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))this + 24));
          }
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2548LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
            (const char *)(unsigned int)v18);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v21);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v23);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
      std::string::_Tidy_deallocate((__int64)v28);
      std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v24);
    }
    else
    {
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v20);
      std::string::_Tidy_deallocate((__int64)v28);
      std::_Optional_destruct_base<wil::ActivityThreadWatcher,0>::~_Optional_destruct_base<wil::ActivityThreadWatcher,0>((wil::ActivityThreadWatcher *)v24);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x9FE,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
      v19);
  }
}
