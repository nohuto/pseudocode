/*
 * XREFs of ??0AppViewDataSourceAdapterBase@@QEAA@XZ
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VAppViewDataSourceAdapterBase@@UIAppViewDataSourceAdapter@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??0?$EventListener@UIImmersiveShellHookService@@UIImmersiveShellHookNotification@@VShellHookRegistration@details@AppViewEventHelpers@@@AppViewEventHelpers@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=7
AppViewDataSourceAdapterBase *__fastcall AppViewDataSourceAdapterBase::AppViewDataSourceAdapterBase(
        AppViewDataSourceAdapterBase *this)
{
  _QWORD *v2; // rcx
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  __int64 v5; // r8
  _QWORD *v6; // rax

  *(_QWORD *)this = &AppViewDataSourceAdapterBase::`vftable'{for `IApplicationViewChangeListener'};
  *((_QWORD *)this + 1) = &AppViewDataSourceAdapterBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IImmersiveShellHookNotification>'};
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  AppViewEventHelpers::EventListener<IImmersiveShellHookService,IImmersiveShellHookNotification,AppViewEventHelpers::details::ShellHookRegistration>::EventListener<IImmersiveShellHookService,IImmersiveShellHookNotification,AppViewEventHelpers::details::ShellHookRegistration>((_QWORD *)this + 8);
  *v2 = this;
  AppViewEventHelpers::EventListener<IImmersiveShellHookService,IImmersiveShellHookNotification,AppViewEventHelpers::details::ShellHookRegistration>::EventListener<IImmersiveShellHookService,IImmersiveShellHookNotification,AppViewEventHelpers::details::ShellHookRegistration>((_QWORD *)this + 11);
  *v4 = v3;
  *((_QWORD *)this + 14) = v5;
  *((_QWORD *)this + 15) = v5;
  v6 = std::_Allocate<16,std::_Default_allocate_traits>((unsigned int)(v5 + 48));
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  *((_WORD *)v6 + 12) = 257;
  *((_QWORD *)this + 14) = v6;
  *((_QWORD *)this + 16) = 0LL;
  return this;
}
