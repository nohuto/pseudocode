/*
 * XREFs of ?add_WindowSnapEvent@?$produce@UTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@UITaskGroupHost@34567@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?add@?$event@U?$TypedEventHandler@UITaskGroupHost@TaskGroups@Shell@Internal@Windows@winrt@@UWindowSnapEventArgs@23456@@Foundation@Windows@winrt@@@winrt@@QEAA?AUevent_token@2@AEBU?$TypedEventHandler@UITaskGroupHost@TaskGroups@Shell@Internal@Windows@winrt@@UWindowSnapEventArgs@23456@@Foundation@Windows@2@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent,winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupHost>::add_WindowSnapEvent(
        __int64 a1,
        IUnknown *a2,
        _QWORD *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *v9; // [rsp+38h] [rbp+10h] BYREF
  PVOID v10; // [rsp+48h] [rbp+20h] BYREF

  v9 = a2;
  v5 = a1 + 112;
  if ( !a1 )
  {
    v5 = 128LL;
  }
  wil::AcquireSRWLockExclusive(&v8, (RTL_SRWLOCK *)v5);
  v6 = a1 + 456;
  if ( !a1 )
  {
    v6 = 472LL;
  }
  winrt::event<winrt::Windows::Foundation::TypedEventHandler<winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupHost,winrt::Windows::Internal::Shell::TaskGroups::WindowSnapEventArgs>>::add(
    (RTL_SRWLOCK *)v6,
    &v10,
    &v9);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v8);
  *a3 = v10;
  return 0LL;
}
