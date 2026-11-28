/*
 * XREFs of ??0CImmersiveSystemTile@@QEAA@XZ @ 0x180109AC0
 * Callers:
 *     ?CreateInstance@CImmersiveSystemTile@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180109610 (-CreateInstance@CImmersiveSystemTile@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     TraceLoggingRegisterEx @ 0x18005F88C (TraceLoggingRegisterEx.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CImmersiveSystemTile *__fastcall CImmersiveSystemTile::CImmersiveSystemTile(
        CImmersiveSystemTile *this,
        void (__cdecl *a2)(LPCGUID, ULONG, UCHAR, ULONGLONG, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, PVOID),
        void *a3)
{
  struct Microsoft::WRL::Details::ModuleBase *v3; // rsi

  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &CWRLObjectWithSite::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveLauncherControl,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `CWRLObjectWithSite'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IImmersiveLauncherControl,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherControl,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 7) = 1;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *((_QWORD *)this + 4) = 0LL;
  *(_QWORD *)this = &CImmersiveSystemTile::`vftable'{for `CWRLObjectWithSite'};
  *((_QWORD *)this + 2) = &CImmersiveSystemTile::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveLauncherControl,Microsoft::WRL::Details::Nil>,1,0>'};
  TraceLoggingRegisterEx((TraceLoggingHProvider)&dword_18072D020, a2, a3);
  return this;
}
