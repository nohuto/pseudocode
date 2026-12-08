/*
 * XREFs of ?_LaunchHostApp@CXHHostAppManagerBase@@AEAAJ_N@Z
 * Callers:
 *     ?LaunchHostApp@CXHHostAppManagerBase@@UEAAJPEBG@Z
 * Callees:
 *     ??$CoreEvent1@AEAY0BK@$$CBDAEAY0BK@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0BK@$$CBDAEAY0BK@$$CBG@Z
 *     ??$CoreEvent1@AEAY0BK@$$CBDAEAY0L@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0BK@$$CBDAEAY0L@$$CBG@Z
 *     ??$CoreEvent1@AEAY0BK@$$CBDAEAY0N@$$CBG@CloudExperienceHostCoreTelemetry@@SAXAEAY0BK@$$CBDAEAY0N@$$CBG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?_EndExistingTaskCompletion@CXHHostAppManagerBase@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?ActivateApplicationForExperienceWithPropertySet@@YAJPEBG00PEAUIPropertySet@Collections@Foundation@Windows@@W4ActivateApplicationForExperienceOptions@@PEAK@Z
 *     ?GetInstance@HostAppEnvironment@@SAAEAV1@XZ
 *     ?GetPackageFullNameFromAppId@CallerIdentity@@YAJPEBGPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Setup@HostAppEnvironment@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CXHHostAppManagerBase::_LaunchHostApp(CXHHostAppManagerBase *this, __int64 a2)
{
  HostAppEnvironment *Instance; // rax
  int v4; // eax
  HRESULT v5; // eax
  __int64 v6; // rbx
  unsigned __int16 **v7; // r8
  int PackageFullNameFromAppId; // eax
  __int64 v9; // rdx
  unsigned __int64 v10; // r9
  char v11; // bl
  __int64 v12; // rdx
  const WCHAR *v13; // rcx
  void *v14; // rdx
  __int64 v15; // rdx
  const WCHAR *v16; // rcx
  unsigned __int16 v18[4]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h]
  __int64 v20; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  LPVOID ppv; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v23; // [rsp+88h] [rbp+38h] BYREF
  RTL_SRWLOCK *v24; // [rsp+90h] [rbp+40h] BYREF

  LOBYTE(v23) = a2;
  CloudExperienceHostCoreTelemetry::CoreEvent1<char const (&)[26],unsigned short const (&)[13]>((const WCHAR *)this, a2);
  Instance = HostAppEnvironment::GetInstance();
  v4 = HostAppEnvironment::Setup(Instance);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      675LL,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v4);
  }
  wil::AcquireSRWLockExclusive(&v24, (RTL_SRWLOCK *)this + 2);
  *((_BYTE *)this + 24) = 1;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v24);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_PackageDebugSettings, 0LL, 1u, &GUID_f27c3930_8029_4ad1_94e3_3dba417810c1, &ppv);
  LODWORD(v6) = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      691LL,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_22;
  }
  *(_QWORD *)v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  v19 = -1LL;
  v20 = -1LL;
  PackageFullNameFromAppId = CallerIdentity::GetPackageFullNameFromAppId(*((CallerIdentity **)this + 8), v18, v7);
  LODWORD(v6) = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    v9 = 694LL;
LABEL_7:
    v10 = (unsigned int)PackageFullNameFromAppId;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\appmanager.cpp",
      (const char *)v10);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
    goto LABEL_22;
  }
  PackageFullNameFromAppId = (*(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
                               ppv,
                               *(_QWORD *)v18,
                               0LL,
                               0LL);
  LODWORD(v6) = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    v9 = 695LL;
    goto LABEL_7;
  }
  v23 = 0;
  v6 = (unsigned int)ActivateApplicationForExperienceWithPropertySet(
                       *((char **)this + 8),
                       *((const WCHAR **)this + 11),
                       *((const unsigned __int16 **)this + 15),
                       0LL,
                       4,
                       (__int64)&v23);
  (*(void (__fastcall **)(CXHHostAppManagerBase *, __int64))(*(_QWORD *)this + 40LL))(this, v6);
  if ( (int)v6 < 0 )
  {
    v10 = (unsigned int)v6;
    v9 = 706LL;
    goto LABEL_8;
  }
  CXHHostAppManagerBase::_EndExistingTaskCompletion(this);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
  PackageFullNameFromAppId = CoCreateInstance(
                               &CLSID_OSTaskCompletion,
                               0LL,
                               1u,
                               &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
                               (LPVOID *)this + 19);
  LODWORD(v6) = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    v9 = 710LL;
    goto LABEL_7;
  }
  PackageFullNameFromAppId = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 19) + 24LL))(
                               *((_QWORD *)this + 19),
                               v23,
                               0x100000LL);
  LODWORD(v6) = PackageFullNameFromAppId;
  if ( PackageFullNameFromAppId < 0 )
  {
    v9 = 711LL;
    goto LABEL_7;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v24, (RTL_SRWLOCK *)this + 2);
  v11 = *((_BYTE *)this + 25);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v24);
  if ( !v11 )
  {
    CloudExperienceHostCoreTelemetry::CoreEvent1<char const (&)[26],unsigned short const (&)[26]>(v13, v12);
    wil::details::ResetEvent(*((wil::details **)this + 4), v14);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_2d54a6c807f73a35ff061093f10a537e_Traceguids);
    }
  }
  wil::AcquireSRWLockExclusive(&v24, (RTL_SRWLOCK *)this + 2);
  *((_BYTE *)this + 24) = 0;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v24);
  CloudExperienceHostCoreTelemetry::CoreEvent1<char const (&)[26],unsigned short const (&)[11]>(v16, v15);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  LODWORD(v6) = 0;
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v6;
}
