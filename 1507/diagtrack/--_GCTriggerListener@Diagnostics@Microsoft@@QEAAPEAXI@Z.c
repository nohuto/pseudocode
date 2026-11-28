/*
 * XREFs of ??_GCTriggerListener@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003E50
 * Callers:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000353C (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x180004188 (--1CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$deque@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180004374 (--1-$deque@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VITri.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??_M@YAXPEAX_KHP6AX0@Z@Z @ 0x1800DD4E4 (--_M@YAXPEAX_KHP6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=5
Microsoft::Diagnostics::CTriggerListener *__fastcall Microsoft::Diagnostics::CTriggerListener::`scalar deleting destructor'(
        Microsoft::Diagnostics::CTriggerListener *this)
{
  _RTL_CRITICAL_SECTION *v2; // rbp
  __int64 v3; // rsi
  __int64 v4; // rsi
  void *v5; // rcx
  signed int LastError; // eax
  int v7; // edx
  unsigned int v8; // r8d
  unsigned __int64 v9; // rcx
  void *v10; // rcx
  signed int v11; // eax
  int v12; // edx
  unsigned int v13; // r8d
  unsigned __int64 v14; // rcx
  void *v15; // rcx
  signed int v16; // eax
  int v17; // edx
  unsigned int v18; // r8d
  unsigned __int64 v19; // rcx

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 416);
  v3 = *((_QWORD *)this + 60);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 16LL))(*((_QWORD *)this + 60));
  v4 = *(_QWORD *)&v2[1].LockCount;
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 16LL))(*(_QWORD *)&v2[1].LockCount);
  DeleteCriticalSection(v2);
  Microsoft::Diagnostics::CMSAUserIdentityProvider::~CMSAUserIdentityProvider((Microsoft::Diagnostics::CTriggerListener *)((char *)this + 288));
  `eh vector destructor iterator'(
    (char *)this + 256,
    0x10uLL,
    2,
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>);
  *((_QWORD *)this + 30) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v5 = (void *)*((_QWORD *)this + 31);
  if ( v5 )
  {
    if ( !CloseHandle(v5) )
    {
      LastError = GetLastError();
      v9 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v9 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v9, v7, v8);
      __debugbreak();
    }
    *((_QWORD *)this + 31) = 0LL;
  }
  *((_QWORD *)this + 26) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v10 = (void *)*((_QWORD *)this + 27);
  if ( v10 )
  {
    if ( !CloseHandle(v10) )
    {
      v11 = GetLastError();
      v14 = (unsigned __int16)v11 | 0x80070000;
      if ( v11 <= 0 )
        v14 = (unsigned int)v11;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v14, v12, v13);
      __debugbreak();
    }
    *((_QWORD *)this + 27) = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 168));
  std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>((char *)this + 120);
  *((_QWORD *)this + 11) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v15 = (void *)*((_QWORD *)this + 12);
  if ( v15 )
  {
    if ( !CloseHandle(v15) )
    {
      v16 = GetLastError();
      v19 = (unsigned __int16)v16 | 0x80070000;
      if ( v16 <= 0 )
        v19 = (unsigned int)v16;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v19, v17, v18);
      __debugbreak();
    }
    *((_QWORD *)this + 12) = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  std::deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>(this);
  operator delete(this);
  return this;
}
