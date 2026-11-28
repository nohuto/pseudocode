/*
 * XREFs of ??0CScenarioAndEventTracker@@QEAA@XZ @ 0x18012A260
 * Callers:
 *     ?CScenarioAndEventTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180129AB8 (-CScenarioAndEventTracker_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18004A120 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CScenarioAndEventTracker *__fastcall CScenarioAndEventTracker::CScenarioAndEventTracker(CScenarioAndEventTracker *this)
{
  struct Microsoft::WRL::Details::ModuleBase *v2; // rsi
  char *v3; // rax
  __int64 v4; // rdx
  _DWORD *v5; // rcx

  *((_QWORD *)this + 1) = &ILauncherStateConsumer::`vftable';
  Microsoft::WRL::FtmBase::FtmBase((CScenarioAndEventTracker *)((char *)this + 16));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IScenarioAndEventTracker,ILauncherStateConsumer,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IScenarioAndEventTracker,ILauncherStateConsumer,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ILauncherStateConsumer'};
  *((_QWORD *)this + 2) = &CScenarioAndEventTracker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_DWORD *)this + 11) = 1;
  if ( v2 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v2 + 8LL))(v2);
  *(_QWORD *)this = &CScenarioAndEventTracker::`vftable';
  *((_QWORD *)this + 1) = &CScenarioAndEventTracker::`vftable'{for `ILauncherStateConsumer'};
  *((_QWORD *)this + 2) = &CScenarioAndEventTracker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_WORD *)this + 84) = 0;
  *((_QWORD *)this + 27) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v3 = (char *)this + 48;
  v4 = 14LL;
  v5 = (_DWORD *)((char *)this + 64);
  do
  {
    *v3++ = 0;
    *v5++ = -1;
    --v4;
  }
  while ( v4 );
  return this;
}
