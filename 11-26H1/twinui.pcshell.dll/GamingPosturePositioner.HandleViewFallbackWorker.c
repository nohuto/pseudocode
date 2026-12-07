/*
 * XREFs of ?HandleViewFallbackWorker@GamingPosturePositioner@@AEAAX_N0@Z
 * Callers:
 *     ?SetActiveApp@GamingPosturePositioner@@UEAAJXZ
 *     _lambda_0fe5419d9ccfd7db8908df32b2723140_::operator()
 * Callees:
 *     ??$HandlingViewFallbackWorker@AEA_NAEA_N@GamingPosturePositionerTelemetryProvider@@SAXAEA_N0@Z
 *     ??$SkippedHandlingViewFallback@AEAY0BJ@$$CBG@GamingPosturePositionerTelemetryProvider@@SAXAEAY0BJ@$$CBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ArrangeViewForFullScreen@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?GetForegroundRootSwitchableView@GamingPosturePositioner@@AEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?GetLastView@GamingApplicationViewCollection@@QEAA?AV?$com_ptr_t@UIApplicationView@@Uerr_exception_policy@wil@@@wil@@XZ
 *     ?LaunchingGamingHomeAppForFallback@GamingPosturePositionerTelemetryProvider@@SAXXZ
 *     ?MakeViewPrimary@GamingPosturePositioner@@AEAAJPEAUIApplicationView@@@Z
 *     ?reset@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ
 *     ?SetFocus@GamingPosturePositioner@@AEAAXPEAUIApplicationView@@_N@Z
 *     ?SetLastFallbackTimestamp@GamingPosturePositionerTelemetryProvider@@SAXXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     ?ShouldHandleViewFallback@GamingPosturePositioner@@AEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall GamingPosturePositioner::HandleViewFallbackWorker(GamingPosturePositioner *this, char a2, char a3)
{
  const WCHAR *v6; // rcx
  __int64 (__fastcall ***v7)(ApplicationViewHelpers *, GUID *, __int64 *); // rdx
  __int64 v8; // rcx
  __int64 (__fastcall ***v9)(ApplicationViewHelpers *, GUID *, __int64 *); // rbx
  int ViewPrimary; // eax
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64 *); // rbx
  int v13; // eax
  __int64 v14; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  struct IUnknown *v16; // [rsp+50h] [rbp+30h] BYREF
  char v17; // [rsp+58h] [rbp+38h] BYREF
  char v18; // [rsp+60h] [rbp+40h] BYREF
  __int64 v19; // [rsp+68h] [rbp+48h] BYREF

  v18 = a3;
  v17 = a2;
  GamingPosturePositionerTelemetryProvider::HandlingViewFallbackWorker<bool &,bool &>(&v17, &v18);
  if ( GamingPosturePositioner::ShouldHandleViewFallback(this) )
  {
    v7 = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))*((_QWORD *)this + 32);
    if ( v7 )
    {
      GamingPosturePositioner::ArrangeViewForFullScreen(this, v7);
      GamingPosturePositioner::GetForegroundRootSwitchableView((__int64)this, (__int64 *)&v16);
      if ( a2 && !SHIsSameObject(*((struct IUnknown **)this + 32), v16) )
      {
        GamingPosturePositioner::SetFocus(
          this,
          *((__int64 (__fastcall ****)(ApplicationViewHelpers *, GUID *, __int64 *))this + 32),
          a3);
      }
    }
    else
    {
      GamingApplicationViewCollection::GetLastView((RTL_SRWLOCK *)this + 106, (__int64 *)&v16);
      v9 = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v16;
      if ( !v16 )
      {
        goto LABEL_15;
      }
      if ( SHIsSameObject(*((struct IUnknown **)this + 115), v16) )
      {
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)&v16);
        v9 = (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v16;
      }
      if ( v9 )
      {
        ViewPrimary = GamingPosturePositioner::MakeViewPrimary(this, v9);
        if ( ViewPrimary < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            3559LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
            (const char *)(unsigned int)ViewPrimary);
        }
        if ( a2 )
        {
          GamingPosturePositioner::SetFocus(this, v9, a3);
        }
      }
      else
      {
LABEL_15:
        GamingPosturePositionerTelemetryProvider::LaunchingGamingHomeAppForFallback(v8);
        v19 = 0LL;
        v11 = *((_QWORD *)this + 112);
        v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 64LL);
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset(&v19);
        v13 = v12(v11, 0LL, &v19);
        if ( v13 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            3571LL,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\gamingposturepositioner.cpp",
            (const char *)(unsigned int)v13);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v19);
      }
      *((_QWORD *)this + 99) = GetTickCount64();
      GamingPosturePositionerTelemetryProvider::SetLastFallbackTimestamp(v14);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
  }
  else
  {
    GamingPosturePositionerTelemetryProvider::SkippedHandlingViewFallback<unsigned short const (&)[25]>(v6);
  }
  wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::reset((__int64 *)this + 115);
}
