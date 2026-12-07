/*
 * XREFs of ?RegisterRemoteDesktopProcess@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAAXIAEBUUri@Foundation@56@_N@Z
 * Callers:
 *     ?RegisterRemoteDesktopProcess@?$produce@URemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@UIRemoteSystemDataModelStatics@3456@@impl@winrt@@UEAAHIPEAX@Z
 *     ?RegisterRemoteDesktopProcess@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SAXIAEBUUri@Foundation@56@@Z
 *     ?RestoreRemoteSystemsDataAndNotifyOnRemote@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@AEBV?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@@Z
 * Callees:
 *     ??$?RURemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@URemoteDesktopStateChangedEventArgs@2345@@?$event@U?$EventHandler@URemoteDesktopStateChangedEventArgs@Shell@Internal@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXAEBURemoteSessionWindowManager@implementation@Shell@Internal@Windows@1@AEBURemoteDesktopStateChangedEventArgs@4561@@Z
 *     ??$make@UProcessInfoChangedEventArgs@implementation@Shell@Internal@Windows@winrt@@AEAUhstring@6@AEAI_N@winrt@@YA?A_PAEAUhstring@0@AEAI$$QEA_N@Z
 *     ??$make_shared@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@AEAIAEAUhstring@6@U76@AEAIAEA_NAEA_NAEA_NAEA_NAEA_NAEA_N@std@@YA?AV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@0@AEAIAEAUhstring@winrt@@$$QEAU23@0AEA_N33333@Z
 *     ??$RemoteDesktopProcessRegistered@AEAIIPEBGPEBG@CloudPCTelemetryCore@@SAXAEAI$$QEAI$$QEAPEBG2@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ??1?$unique_ptr@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?CorrelationId@HostProcessData@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@XZ
 *     ?GetCorrelationId@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@AEBU76@@Z
 *     ?GetForLaunchUri@LaunchUriData@implementation@Shell@Internal@Windows@winrt@@SA?AV?$unique_ptr@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@U?$default_delete@ULaunchUriData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@AEBUUri@Foundation@56@@Z
 *     ?GetProcessData@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAA?AV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@I@Z
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@IUhstring@winrt@@@Collections@Foundation@Windows@winrt@@IUhstring@5@@impl@winrt@@QEBA@AEBIAEBUhstring@param@3@@Z
 *     ?IsCapabilitySupported@HostProcessData@implementation@Shell@Internal@Windows@winrt@@QEAA_NAEBW4LocalCapabilities@3456@@Z
 *     ?IsCapabilitySupported@LaunchUriData@implementation@Shell@Internal@Windows@winrt@@QEBA_NAEBW4LocalCapabilities@3456@@Z
 *     ?RemoteDesktopId@HostProcessData@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudPCCommon_v3@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SaveProcessData@RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAAXV?$shared_ptr@UHostProcessData@implementation@Shell@Internal@Windows@winrt@@@std@@@Z
 *     ?SetCorrelationId@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUhstring@6@0@Z
 *     ?SetIsImmersiveRemoteSession@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAAX_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
void __fastcall winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::RegisterRemoteDesktopProcess(
        winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel *this,
        int a2,
        __int64 **a3,
        char a4)
{
  __int64 v7; // rcx
  signed int v8; // eax
  char v9; // bl
  winrt::Windows::Internal::Shell::implementation::LaunchUriData *v10; // rbx
  volatile signed __int32 *v11; // rdx
  unsigned int *v12; // r14
  __int64 v13; // r8
  winrt::Windows::Internal::Shell::implementation::LaunchUriData *v14; // rcx
  winrt::Windows::Internal::Shell::implementation::LaunchUriData *v15; // rcx
  winrt::Windows::Internal::Shell::implementation::LaunchUriData *v16; // rcx
  bool *v17; // r13
  winrt::Windows::Internal::Shell::implementation::LaunchUriData *v18; // rcx
  unsigned int *v19; // r15
  winrt::Windows::Internal::Shell::implementation::HostProcessData *v20; // rdi
  volatile signed __int32 **v21; // rax
  volatile signed __int32 *v22; // rdx
  winrt::hstring *v23; // rax
  __int64 v24; // r8
  winrt::Windows::Internal::Shell::implementation::HostProcessData *v25; // rcx
  winrt::Windows::Internal::Shell::implementation::HostProcessData *v26; // rcx
  winrt::Windows::Internal::Shell::implementation::HostProcessData *v27; // rcx
  winrt::Windows::Internal::Shell::implementation::HostProcessData *v28; // rcx
  winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper *v29; // rdi
  winrt::hstring *CorrelationId; // rax
  unsigned int **v31; // rax
  winrt::hstring *v32; // rax
  int v33; // eax
  __int64 v34; // r8
  char v35; // [rsp+60h] [rbp-39h] BYREF
  winrt::Windows::Internal::Shell::implementation::HostProcessData *v36; // [rsp+68h] [rbp-31h] BYREF
  winrt::Windows::Internal::Shell::implementation::LaunchUriData *v37; // [rsp+70h] [rbp-29h] BYREF
  const WCHAR *v38; // [rsp+78h] [rbp-21h] BYREF
  RTL_SRWLOCK *v39; // [rsp+80h] [rbp-19h] BYREF
  winrt::Windows::Internal::Shell::implementation::HostProcessData *v40; // [rsp+88h] [rbp-11h] BYREF
  std::_Ref_count_base *v41[2]; // [rsp+90h] [rbp-9h]
  const WCHAR *v42[9]; // [rsp+A8h] [rbp+Fh] BYREF
  volatile signed __int32 *v43; // [rsp+100h] [rbp+67h] BYREF
  int v44; // [rsp+108h] [rbp+6Fh] BYREF

  v44 = a2;
  winrt::hstring::hstring((winrt::hstring *)&v36, (const struct winrt::hstring *)&c_hostSystemId);
  winrt::Windows::Internal::Shell::implementation::LaunchUriData::GetForLaunchUri(&v37, a3);
  v35 = 0;
  wil::AcquireSRWLockExclusive(&v39, (RTL_SRWLOCK *)this + 16);
  LOBYTE(v43) = 0;
  v7 = *((_QWORD *)this + 32);
  LODWORD(v40) = 0;
  *(_OWORD *)v41 = 0LL;
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, volatile signed __int32 **))(*(_QWORD *)v7 + 64LL))(
         v7,
         (unsigned int)v44,
         &v43);
  winrt::check_hresult((signed int *)&v38, v8, (unsigned int *)&v40);
  v9 = 0;
  if ( (_BYTE)v43 )
  {
    v12 = (unsigned int *)((char *)this + 48);
    goto LABEL_22;
  }
  v10 = v37;
  if ( v37 )
  {
    winrt::hstring::hstring((winrt::hstring *)&v43, v37);
    v11 = v43;
    v43 = 0LL;
    winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)&v36, v11);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v43);
    v12 = (unsigned int *)((char *)this + 48);
    *((_DWORD *)this + 12) = *((_DWORD *)v10 + 4);
    winrt::hstring::hstring(
      (winrt::hstring *)&v43,
      (winrt::Windows::Internal::Shell::implementation::LaunchUriData *)((char *)v10 + 8));
    winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::SetCorrelationId(
      this,
      (const struct winrt::hstring *)&v36,
      (const struct winrt::hstring *)&v43);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v43);
    *((_BYTE *)this + 264) = *((_BYTE *)v10 + 24);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::GetImpl'::`2'::impl,
      1u,
      v13);
    LODWORD(v43) = 1;
    *((_BYTE *)this + 265) = winrt::Windows::Internal::Shell::implementation::LaunchUriData::IsCapabilitySupported(
                               v10,
                               (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v43);
    LODWORD(v43) = 2;
    *((_BYTE *)this + 266) = winrt::Windows::Internal::Shell::implementation::LaunchUriData::IsCapabilitySupported(
                               v14,
                               (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v43);
    LODWORD(v43) = 4;
    *((_BYTE *)this + 267) = winrt::Windows::Internal::Shell::implementation::LaunchUriData::IsCapabilitySupported(
                               v15,
                               (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v43);
    LODWORD(v43) = 3;
    *((_BYTE *)this + 268) = winrt::Windows::Internal::Shell::implementation::LaunchUriData::IsCapabilitySupported(
                               v16,
                               (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v43);
    LODWORD(v43) = 5;
    v17 = (bool *)this + 269;
    *((_BYTE *)this + 269) = winrt::Windows::Internal::Shell::implementation::LaunchUriData::IsCapabilitySupported(
                               v18,
                               (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v43);
    goto LABEL_4;
  }
  if ( !a4 )
  {
    v19 = (unsigned int *)((char *)this + 48);
    v17 = (bool *)this + 269;
LABEL_16:
    v12 = v19;
    v29 = (winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper *)*((_QWORD *)this + 4);
    CorrelationId = winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetCorrelationId(
                      (RTL_SRWLOCK *)this,
                      (winrt::hstring *)&v43,
                      (__int64 *)&v36);
    v31 = (unsigned int **)std::make_shared<winrt::Windows::Internal::Shell::implementation::HostProcessData,unsigned int &,winrt::hstring &,winrt::hstring,unsigned int &,bool &,bool &,bool &,bool &,bool &,bool &>(
                             v42,
                             (const unsigned int *)&v44,
                             (const struct winrt::hstring *)&v36,
                             CorrelationId,
                             v19,
                             (bool *)this + 264,
                             (bool *)this + 265,
                             (bool *)this + 266,
                             (bool *)this + 267,
                             (bool *)this + 268,
                             v17);
    winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::SaveProcessData(v29, v31);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v43);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCCommon_v3>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_CloudPCCommon_v3>::GetImpl'::`2'::impl,
      1u,
      3u);
    v38 = winrt::hstring::c_str((winrt::hstring *)&v36);
    v32 = winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::GetCorrelationId(
            (RTL_SRWLOCK *)this,
            (winrt::hstring *)&v40,
            (__int64 *)&v36);
    v42[0] = winrt::hstring::c_str(v32);
    if ( v10 )
    {
      v33 = *((_DWORD *)v10 + 5);
    }
    else
    {
      v33 = 0;
    }
    LODWORD(v43) = v33;
    CloudPCTelemetryCore::RemoteDesktopProcessRegistered<unsigned int &,unsigned int,unsigned short const *,unsigned short const *>(
      (int *)v19,
      (int *)&v43,
      v42,
      &v38);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v40);
    goto LABEL_20;
  }
  winrt::Windows::Internal::Shell::implementation::RemoteSessionPersistenceHelper::GetProcessData(
    *((RTL_SRWLOCK **)this + 4),
    &v40,
    v44);
  v20 = v40;
  if ( v40 )
  {
    v21 = (volatile signed __int32 **)winrt::Windows::Internal::Shell::implementation::HostProcessData::RemoteDesktopId(
                                        (__int64)v40,
                                        (winrt::hstring *)&v43);
    if ( &v36 != (winrt::Windows::Internal::Shell::implementation::HostProcessData **)v21 )
    {
      v22 = *v21;
      *v21 = 0LL;
      winrt::handle_type<winrt::impl::hstring_traits>::attach((volatile signed __int32 **)&v36, v22);
    }
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v43);
    v12 = (unsigned int *)((char *)this + 48);
    *((_DWORD *)this + 12) = *((_DWORD *)v20 + 6);
    v23 = winrt::Windows::Internal::Shell::implementation::HostProcessData::CorrelationId(
            (__int64)v20,
            (winrt::hstring *)&v43);
    winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::SetCorrelationId(
      this,
      (const struct winrt::hstring *)&v36,
      v23);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v43);
    *((_BYTE *)this + 264) = *((_BYTE *)v20 + 28);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_W365Boot_ManagedPCSettings>::GetImpl'::`2'::impl,
      1u,
      v24);
    LODWORD(v43) = 1;
    *((_BYTE *)this + 265) = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                               v20,
                               (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v43);
    LODWORD(v43) = 2;
    *((_BYTE *)this + 266) = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                               v25,
                               (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v43);
    LODWORD(v43) = 4;
    *((_BYTE *)this + 267) = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                               v26,
                               (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v43);
    LODWORD(v43) = 3;
    *((_BYTE *)this + 268) = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                               v27,
                               (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v43);
    LODWORD(v43) = 5;
    v17 = (bool *)this + 269;
    *((_BYTE *)this + 269) = winrt::Windows::Internal::Shell::implementation::HostProcessData::IsCapabilitySupported(
                               v28,
                               (const enum winrt::Windows::Internal::Shell::LocalCapabilities *)&v43);
    if ( v41[0] )
    {
      std::_Ref_count_base::_Decref(v41[0]);
      goto LABEL_20;
    }
LABEL_4:
    v19 = v12;
    if ( !a4 )
    {
      goto LABEL_16;
    }
LABEL_20:
    v40 = v36;
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<unsigned int,winrt::hstring>,unsigned int,winrt::hstring>::Insert(
      (__int64 **)this + 32,
      (unsigned int *)&v44,
      (__int64 *)&v40);
    v35 = 1;
    v9 = 1;
LABEL_22:
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v39);
    winrt::Windows::Internal::Shell::factory_implementation::RemoteSystemDataModel::SetIsImmersiveRemoteSession(
      this,
      1u,
      v34);
    if ( v9 && !*v12 )
    {
      winrt::make<winrt::Windows::Internal::Shell::implementation::ProcessInfoChangedEventArgs,winrt::hstring &,unsigned int &,bool>(
        &v43,
        (const struct winrt::hstring *)&v36,
        (const unsigned int *)&v44,
        (const bool *)&v35);
      winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Internal::Shell::RemoteDesktopStateChangedEventArgs>>::operator()<winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager,winrt::Windows::Internal::Shell::RemoteDesktopStateChangedEventArgs>(
        (RTL_SRWLOCK *)this + 34,
        (__int64)this,
        (__int64 *)&v43);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v43);
    }
    goto LABEL_25;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudPCCommon_v3>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CloudPCCommon_v3>::GetImpl'::`2'::impl,
    1u,
    3u);
  if ( v41[0] )
  {
    std::_Ref_count_base::_Decref(v41[0]);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v39);
LABEL_25:
  std::unique_ptr<winrt::Windows::Internal::Shell::implementation::LaunchUriData>::~unique_ptr<winrt::Windows::Internal::Shell::implementation::LaunchUriData>((volatile signed __int32 ***)&v37);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v36);
}
