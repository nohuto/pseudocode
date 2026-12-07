/*
 * XREFs of ?add_WindowDragging@?$produce@UDesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@UISnapLayoutManagerExtension@PlatformExtensions@4567@@impl@winrt@@UEAAHPEAXPEAUevent_token@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowDragging@DesktopSnapLayoutManager@implementation@SnapComponent@Shell@Internal@Windows@winrt@@QEAA?AUevent_token@7@AEBU?$TypedEventHandler@USnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@UIInspectable@Foundation@56@@Foundation@67@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager,winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension>::add_WindowDragging(
        __int64 a1,
        IUnknown *a2,
        PVOID *a3)
{
  RTL_SRWLOCK *v3; // rcx
  __int64 result; // rax
  PVOID v5; // [rsp+30h] [rbp+8h] BYREF
  IUnknown *v6; // [rsp+38h] [rbp+10h] BYREF

  v6 = a2;
  v3 = (RTL_SRWLOCK *)((a1 - 48) & -(__int64)(a1 != 0));
  try
  {
    *a3 = *winrt::Windows::Internal::Shell::SnapComponent::implementation::DesktopSnapLayoutManager::WindowDragging(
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
