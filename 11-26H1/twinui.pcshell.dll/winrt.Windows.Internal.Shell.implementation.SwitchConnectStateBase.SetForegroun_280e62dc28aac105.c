/*
 * XREFs of ?SetForegroundToLastRegistedProviderWindow@SwitchConnectStateBase@implementation@Shell@Internal@Windows@winrt@@IEAAXAEBUhstring@6@@Z
 * Callers:
 *     ?Execute@SwitchConnectedState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 *     ?Execute@SwitchUserInputNeededState@implementation@Shell@Internal@Windows@winrt@@UEAAXAEBV?$shared_ptr@URemoteSessionInformation@implementation@Shell@Internal@Windows@winrt@@@std@@W4CloudPCState@3456@@Z
 * Callees:
 *     ??1?$com_ptr@UISnapComponent@@@winrt@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?Get@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$com_ptr@UIVirtualDesktop@@@6@AEBUhstring@6@@Z
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UWindowId@UI@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UWindowId@UI@45@@impl@winrt@@QEBA@I@Z
 *     ?GetNetworkConnectivityLevel@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetRemoteSystem@RemoteSystemDataModel@implementation@Shell@Internal@Windows@winrt@@SA?AURemoteSystem@3456@AEBUhstring@6@@Z
 *     ?ProviderWindows@?$consume_Windows_Internal_Shell_IRemoteSystem@UIRemoteSystem@Shell@Internal@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectStateBase::SetForegroundToLastRegistedProviderWindow(
        RTL_SRWLOCK **this,
        const struct winrt::hstring *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rax
  unsigned int NetworkConnectivityLevel; // esi
  RTL_SRWLOCK *v8; // rdi
  int (__fastcall *v9)(RTL_SRWLOCK *, __int64, RTL_SRWLOCK *); // rbx
  __int64 *v10; // [rsp+20h] [rbp-20h] BYREF
  __int64 v11; // [rsp+28h] [rbp-18h] BYREF
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  RTL_SRWLOCK v14; // [rsp+70h] [rbp+30h] BYREF
  __int64 v15; // [rsp+80h] [rbp+40h] BYREF
  __int64 v16; // [rsp+88h] [rbp+48h] BYREF

  winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::Get(this[1], &v11, (__int64 *)a2);
  v4 = v11;
  if ( !v11 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      91LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
      (const char *)0x80004005LL,
      (int)v10);
  }
  v15 = 0LL;
  v5 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, __int64 *))(*this)->Ptr + 6))(*this, &v15);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      93LL,
      (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
      (const char *)(unsigned int)v5,
      (int)v10);
  }
  v6 = v15;
  if ( v15 == v4 )
  {
    winrt::Windows::Internal::Shell::implementation::RemoteSystemDataModel::GetRemoteSystem(&v10, a2);
    v14.Ptr = 0LL;
    if ( winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))&v10, &v14) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        98LL,
        (__int64)"pcshell\\twinui\\cloudpc\\lib\\switchconnectionhandler.cpp",
        (const char *)0x80004005LL,
        (int)v10);
    }
    winrt::impl::consume_Windows_Internal_Shell_IRemoteSystem<winrt::Windows::Internal::Shell::IRemoteSystem>::ProviderWindows(
      &v10,
      &v16);
    NetworkConnectivityLevel = winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetNetworkConnectivityLevel(&v16);
    while ( (--NetworkConnectivityLevel & 0x80000000) == 0 )
    {
      winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::UI::WindowId>,winrt::Windows::UI::WindowId>::GetAt(
        &v16,
        &v12,
        NetworkConnectivityLevel);
      v14.Ptr = 0LL;
      v8 = this[3];
      v9 = (int (__fastcall *)(RTL_SRWLOCK *, __int64, RTL_SRWLOCK *))*((_QWORD *)v8->Ptr + 6);
      winrt::com_ptr<ISnapComponent>::~com_ptr<ISnapComponent>(&v14);
      if ( v9(v8, v12, &v14) >= 0 )
      {
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v14.Ptr + 48LL))(v14.Ptr);
        winrt::com_ptr<ISnapComponent>::~com_ptr<ISnapComponent>(&v14);
        break;
      }
      winrt::com_ptr<ISnapComponent>::~com_ptr<ISnapComponent>(&v14);
    }
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v10);
    v6 = v15;
  }
  if ( v6 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v15);
  }
  winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v11);
}
