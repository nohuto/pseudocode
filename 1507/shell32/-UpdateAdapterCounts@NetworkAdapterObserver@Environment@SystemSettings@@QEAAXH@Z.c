/*
 * XREFs of ?UpdateAdapterCounts@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXH@Z @ 0x180575CBC
 * Callers:
 *     ?OnInterfaceChange@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800A1580 (-OnInterfaceChange@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnInterfaceArrival@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x1800A1670 (-OnInterfaceArrival@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 *     ?OnInterfaceRemoval@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z @ 0x180575A50 (-OnInterfaceRemoval@WcmClient@Environment@SystemSettings@@UEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18004E89C (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z @ 0x1800A1DF4 (-Set@EnvironmentVariable@Environment@SystemSettings@@QEAAX_N@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x1800A3CF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?InternalUnlock@?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B1594 (-InternalUnlock@-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800BE48C (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0C4C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18031B494 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x180575B80 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::Environment::NetworkAdapterObserver::UpdateAdapterCounts(
        SystemSettings::Environment::NetworkAdapterObserver *this,
        int a2)
{
  char v4; // bl
  char v5; // r14
  char v6; // di
  HANDLE v7; // rbx
  wil::details *v8; // rax
  const char *v9; // r9
  int LastErrorPreRelease; // eax
  DWORD v11; // eax
  const char *v12; // r9
  void *v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HANDLE hHandle; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&SystemSettings::Environment::NetworkAdapterObserver::_csLock, &v16);
  (*(void (__fastcall **)(_QWORD, int *, int *, int *, __int64))(**((_QWORD **)this + 1) + 48LL))(
    *((_QWORD *)this + 1),
    &SystemSettings::Environment::NetworkAdapterObserver::s_EthernetAdapterCount,
    &SystemSettings::Environment::NetworkAdapterObserver::s_WiFiAdapterCount,
    &SystemSettings::Environment::NetworkAdapterObserver::s_MBAdapterCount,
    -2LL);
  v4 = SystemSettings::Environment::NetworkAdapterObserver::s_EthernetAdapterCount > 0;
  v5 = SystemSettings::Environment::NetworkAdapterObserver::s_WiFiAdapterCount > 0;
  v6 = SystemSettings::Environment::NetworkAdapterObserver::s_MBAdapterCount > 0;
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::InternalUnlock(&v16);
  SystemSettings::Environment::EnvironmentVariable::Set(
    (SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)this + 2016LL),
    v4);
  SystemSettings::Environment::EnvironmentVariable::Set(
    (SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)this + 2048LL),
    v6);
  v7 = 0LL;
  hHandle = 0LL;
  v8 = (wil::details *)OpenEventW(0x100002u, 0, L"Local\\Settings.Network.AdapterResetting");
  if ( v8 )
  {
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
      (wil::details **)&hHandle,
      v8);
    LastErrorPreRelease = 0;
    v7 = hHandle;
  }
  else
  {
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)0x12A2,
                            (__int64)"internal\\sdk\\inc\\wil\\result.h",
                            v9);
  }
  if ( LastErrorPreRelease < 0 || (v11 = WaitForSingleObjectEx(v7, 0, 0), v11 == 258) )
  {
    SystemSettings::Environment::EnvironmentVariable::Set(
      (SystemSettings::Environment::EnvironmentVariable *)(*(_QWORD *)this + 2080LL),
      v5);
  }
  else
  {
    if ( v11 || WaitForSingleObjectEx(v7, 0, 0) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(retaddr, 1214LL, (__int64)"internal\\sdk\\inc\\wil/resource.h", v12);
      __debugbreak();
    }
    if ( a2 > 0 )
      wil::details::ResetEvent((wil::details *)v7, v13);
  }
  if ( v7 )
    wil::details::CloseHandle((wil::details *)v7, v13);
}
