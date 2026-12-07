/*
 * XREFs of ?add_WindowStateChange@?$produce@UTaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@UITaskGroupHost@34567@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowStateChange@TaskGroupsComponent@implementation@TaskGroups@Shell@Internal@Windows@winrt@@QEAA?AUevent_token@7@AEBU?$TypedEventHandler@UITaskGroupHost@TaskGroups@Shell@Internal@Windows@winrt@@UWindowStateChangedEventArgs@23456@@Foundation@67@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent,winrt::Windows::Internal::Shell::TaskGroups::ITaskGroupHost>::add_WindowStateChange(
        __int64 a1,
        IUnknown *a2,
        PVOID *a3)
{
  RTL_SRWLOCK *v3; // rcx
  __int64 result; // rax
  PVOID v5; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v3 = (RTL_SRWLOCK *)((a1 - 16) & -(__int64)(a1 != 0));
  try
  {
    *a3 = *winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::WindowStateChange(
             v3,
             &v5,
             &v6);
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v5);
  }
  return result;
}
